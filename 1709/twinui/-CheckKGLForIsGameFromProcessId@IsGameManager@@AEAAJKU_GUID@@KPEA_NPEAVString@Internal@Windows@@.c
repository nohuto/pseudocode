/*
 * XREFs of ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x18005F3FC
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18005FF10 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180044480 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801D3BFC (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801D4B50 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801D4ED0 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromProcessId(
        IsGameManager *this,
        unsigned int dwProcessId,
        _GUID *existingGameId,
        unsigned int existingRevision,
        bool *pfIsGame,
        Windows::Internal::String *pwsPresenceId,
        _GUID *pCreatedGameId)
{
  ReaderWriterLock *p_lock; // rbx
  CQueryKnownGameList *ptr; // rcx
  __int64 (__fastcall *GetGameEntryFromPID)(CQueryKnownGameList *, __int64, Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> *); // rax
  HRESULT GameEntryFromPID; // eax
  IsGameManager *v14; // rcx
  HRESULT v15; // esi
  unsigned int v16; // edi
  KnownGameList::IGameEntry *v17; // rcx
  HRESULT IsGameEnabled; // eax
  __int64 v20; // rax
  HRESULT updated; // eax
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spGameEntry; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-38h]
  _GUID *v24; // [rsp+50h] [rbp-30h]
  Windows::Internal::String *v25; // [rsp+58h] [rbp-28h]
  __int64 v26; // [rsp+60h] [rbp-20h]
  ReaderWriterLock::ScopedRead lock; // [rsp+68h] [rbp-18h]
  _GUID v28; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v26 = -2LL;
  v23 = existingRevision;
  v25 = pwsPresenceId;
  v24 = pCreatedGameId;
  p_lock = &this->_lock;
  lock.m_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_srwLock);
  spGameEntry.ptr_ = 0LL;
  *pfIsGame = 0;
  ptr = (CQueryKnownGameList *)this->_spKnownGameList.ptr_;
  if ( ptr )
  {
    GetGameEntryFromPID = (__int64 (__fastcall *)(CQueryKnownGameList *, __int64, Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> *))ptr->GetGameEntryFromPID;
    if ( GetGameEntryFromPID == CQueryKnownGameList::GetGameEntryFromPID )
      GameEntryFromPID = CQueryKnownGameList::GetGameEntryFromPID(ptr, dwProcessId, &spGameEntry);
    else
      GameEntryFromPID = GetGameEntryFromPID(ptr, dwProcessId, &spGameEntry);
    v15 = GameEntryFromPID;
    v16 = -2147023728;
    if ( GameEntryFromPID != -2147023728 )
    {
      if ( GameEntryFromPID >= 0 )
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
            v28 = *existingGameId;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(this, spGameEntry.ptr_, &v28, v23, 0, v25, v24);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x498u,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                updated);
            IsGameManager::SendAddGameToConfigStoreTelemetry(this, dwProcessId);
          }
          v16 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x48Fu,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            IsGameEnabled);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x48Du,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          GameEntryFromPID);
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
