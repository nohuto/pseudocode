/*
 * XREFs of ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x18004A3A0
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x18004B660 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005ED80 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801F216C (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1801F331C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromAppId(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        _GUID *existingGameId,
        unsigned int existingRevision,
        bool *pfIsGame)
{
  ReaderWriterLock *p_lock; // rbx
  CQueryKnownGameList *ptr; // rcx
  HRESULT (__fastcall *GetGameEntryFromAppId)(KnownGameList::IQueryKnownGameList *, const wchar_t *, KnownGameList::IGameEntry **); // rax
  HRESULT GameEntryFromAppId; // eax
  IsGameManager *v13; // rcx
  HRESULT v14; // esi
  unsigned int v15; // edi
  KnownGameList::IGameEntry *v16; // rcx
  HRESULT IsGameEnabled; // eax
  __int64 v19; // rax
  HRESULT updated; // eax
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spGameEntry; // [rsp+30h] [rbp-68h] BYREF
  __int64 v22; // [rsp+38h] [rbp-60h]
  ReaderWriterLock::ScopedRead lock; // [rsp+40h] [rbp-58h]
  _GUID v24; // [rsp+50h] [rbp-48h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v22 = -2LL;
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
    v14 = GameEntryFromAppId;
    v15 = -2147023728;
    if ( GameEntryFromAppId != -2147023728 )
    {
      if ( GameEntryFromAppId >= 0 )
      {
        IsGameEnabled = IsGameManager::IsGameEnabled(v13, spGameEntry.ptr_, pfIsGame);
        v15 = IsGameEnabled;
        if ( IsGameEnabled >= 0 )
        {
          v19 = *(_QWORD *)&existingGameId->Data1 - *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1;
          if ( *(_QWORD *)&existingGameId->Data1 == *(_QWORD *)&ExecutionModel::GameId::Invalid.Data1 )
            v19 = *(_QWORD *)existingGameId->Data4 - *(_QWORD *)ExecutionModel::GameId::Invalid.Data4;
          if ( !v19 )
          {
            v24 = *existingGameId;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                        this,
                        spGameEntry.ptr_,
                        &v24,
                        existingRevision,
                        0,
                        0LL);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x3B1u,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                updated);
          }
          v15 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x3A8u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            IsGameEnabled);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x3A6u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          GameEntryFromAppId);
        v15 = v14;
      }
    }
  }
  else
  {
    v15 = -2147467261;
  }
  v16 = spGameEntry.ptr_;
  if ( spGameEntry.ptr_ )
  {
    spGameEntry.ptr_ = 0LL;
    v16->Release(v16);
  }
  ReleaseSRWLockShared(&p_lock->m_srwLock);
  return v15;
}
