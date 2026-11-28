/*
 * XREFs of ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@@Z @ 0x18004A8E4
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18004B3A0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005EDC0 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801F216C (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801F2FC8 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1801F331C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromProcessId(
        IsGameManager *this,
        unsigned int dwProcessId,
        _GUID *existingGameId,
        unsigned int existingRevision,
        bool *pfIsGame,
        Windows::Internal::String *pwsPresenceId)
{
  ReaderWriterLock *p_lock; // rbx
  CQueryKnownGameList *ptr; // rcx
  HRESULT (__fastcall *GetGameEntryFromPID)(KnownGameList::IQueryKnownGameList *, unsigned int, KnownGameList::IGameEntry **); // rax
  HRESULT GameEntryFromPID; // eax
  IsGameManager *v14; // rcx
  HRESULT v15; // esi
  unsigned int v16; // edi
  KnownGameList::IGameEntry *v17; // rcx
  HRESULT IsGameEnabled; // eax
  __int64 v20; // rax
  HRESULT updated; // eax
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spGameEntry; // [rsp+30h] [rbp-68h] BYREF
  Windows::Internal::String *v23; // [rsp+38h] [rbp-60h]
  __int64 v24; // [rsp+40h] [rbp-58h]
  ReaderWriterLock::ScopedRead lock; // [rsp+48h] [rbp-50h]
  _GUID v26; // [rsp+50h] [rbp-48h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v24 = -2LL;
  v23 = pwsPresenceId;
  p_lock = &this->_lock;
  lock.m_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_srwLock);
  spGameEntry.ptr_ = 0LL;
  *pfIsGame = 0;
  ptr = (CQueryKnownGameList *)this->_spKnownGameList.ptr_;
  if ( ptr )
  {
    GetGameEntryFromPID = ptr->GetGameEntryFromPID;
    if ( (char *)GetGameEntryFromPID == (char *)CQueryKnownGameList::GetGameEntryFromPID )
      GameEntryFromPID = CQueryKnownGameList::GetGameEntryFromPID(ptr, dwProcessId, &spGameEntry.ptr_);
    else
      GameEntryFromPID = GetGameEntryFromPID(ptr, dwProcessId, &spGameEntry.ptr_);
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
            v26 = *existingGameId;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(
                        this,
                        spGameEntry.ptr_,
                        &v26,
                        existingRevision,
                        0,
                        v23);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x36Du,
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
            0x364u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            IsGameEnabled);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x362u,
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
