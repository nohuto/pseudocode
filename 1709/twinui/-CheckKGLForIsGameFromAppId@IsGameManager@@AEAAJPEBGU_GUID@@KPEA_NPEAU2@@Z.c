/*
 * XREFs of ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x1800161A4
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180016310 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180016450 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801D3BFC (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801D4ED0 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromAppId(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        _GUID *existingGameId,
        unsigned int existingRevision,
        bool *pfIsGame,
        _GUID *pCreatedGameId)
{
  ReaderWriterLock *p_lock; // rbx
  CQueryKnownGameList *ptr; // rcx
  HRESULT (__fastcall *GetGameEntryFromAppId)(KnownGameList::IQueryKnownGameList *, const wchar_t *, KnownGameList::IGameEntry **); // rax
  HRESULT GameEntryFromAppId; // eax
  IsGameManager *v14; // rcx
  HRESULT v15; // esi
  unsigned int v16; // edi
  KnownGameList::IGameEntry *v17; // rcx
  HRESULT IsGameEnabled; // eax
  __int64 v20; // rax
  HRESULT updated; // eax
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spGameEntry; // [rsp+40h] [rbp-68h] BYREF
  __int64 v23; // [rsp+48h] [rbp-60h]
  ReaderWriterLock::ScopedRead lock; // [rsp+50h] [rbp-58h]
  _GUID v25; // [rsp+60h] [rbp-48h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v23 = -2LL;
  p_lock = &this->_lock;
  lock.m_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_srwLock);
  spGameEntry.ptr_ = 0LL;
  *pfIsGame = 0;
  ptr = (CQueryKnownGameList *)this->_spKnownGameList.ptr_;
  if ( ptr )
  {
    GetGameEntryFromAppId = ptr->GetGameEntryFromAppId;
    if ( (char *)GetGameEntryFromAppId == (char *)CQueryKnownGameList::GetGameEntryFromAppId )
      GameEntryFromAppId = CQueryKnownGameList::GetGameEntryFromAppId(ptr, pwszAppId, &spGameEntry.ptr_);
    else
      GameEntryFromAppId = GetGameEntryFromAppId(ptr, pwszAppId, &spGameEntry.ptr_);
    v15 = GameEntryFromAppId;
    v16 = -2147023728;
    if ( GameEntryFromAppId != -2147023728 )
    {
      if ( GameEntryFromAppId >= 0 )
      {
        IsGameEnabled = IsGameManager::IsGameEnabled(v14, spGameEntry.ptr_, pfIsGame);
        v16 = IsGameEnabled;
        if ( IsGameEnabled >= 0 )
        {
          v20 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
          if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
            v20 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
          if ( !v20 )
          {
            v25 = *existingGameId;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                        this,
                        spGameEntry.ptr_,
                        &v25,
                        existingRevision,
                        0,
                        0LL,
                        pCreatedGameId);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x4DCu,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                updated);
          }
          v16 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x4D3u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            IsGameEnabled);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x4D1u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          GameEntryFromAppId);
        v16 = v15;
      }
    }
  }
  else
  {
    v16 = -2147467261;
  }
  v17 = spGameEntry.ptr_;
  if ( spGameEntry.ptr_ )
  {
    spGameEntry.ptr_ = 0LL;
    v17->Release(v17);
  }
  ReleaseSRWLockShared(&p_lock->m_srwLock);
  return v16;
}
