/*
 * XREFs of ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@@Z @ 0x180154B14
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180155690 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18011A540 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1802F7850 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1802F848C (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1802F856C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromProcessId(
        IsGameManager *this,
        DWORD a2,
        struct _GUID *a3,
        unsigned int a4,
        bool *a5,
        struct Windows::Internal::String *a6)
{
  CQueryKnownGameList *v10; // rcx
  __int64 (__fastcall *v11)(CQueryKnownGameList *, DWORD, struct KnownGameList::IGameEntry **); // rax
  int GameEntryFromPID; // eax
  IsGameManager *v13; // rcx
  unsigned int v14; // edi
  unsigned int v15; // ebx
  struct KnownGameList::IGameEntry *v16; // rcx
  int IsGameEnabled; // eax
  __int64 v19; // rax
  int updated; // eax
  IsGameManager *v21; // rcx
  struct KnownGameList::IGameEntry *v22; // [rsp+30h] [rbp-30h] BYREF
  struct Windows::Internal::String *v23; // [rsp+38h] [rbp-28h]
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v25; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  v23 = a6;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 32, (__int64)lpCriticalSection);
  v22 = 0LL;
  *a5 = 0;
  v10 = (CQueryKnownGameList *)*((_QWORD *)this + 3);
  if ( v10 )
  {
    v11 = *(__int64 (__fastcall **)(CQueryKnownGameList *, DWORD, struct KnownGameList::IGameEntry **))(*(_QWORD *)v10 + 48LL);
    if ( v11 == CQueryKnownGameList::GetGameEntryFromPID )
      GameEntryFromPID = CQueryKnownGameList::GetGameEntryFromPID(v10, a2, &v22);
    else
      GameEntryFromPID = v11(v10, a2, &v22);
    v14 = GameEntryFromPID;
    v15 = -2147023728;
    if ( GameEntryFromPID != -2147023728 )
    {
      if ( GameEntryFromPID >= 0 )
      {
        IsGameEnabled = IsGameManager::IsGameEnabled(v13, v22, a5);
        v15 = IsGameEnabled;
        if ( IsGameEnabled >= 0 )
        {
          v19 = *(_QWORD *)&a3->Data1;
          if ( !*(_QWORD *)&a3->Data1 )
            v19 = *(_QWORD *)a3->Data4;
          if ( !v19 )
          {
            v25 = *a3;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(this, v22, &v25, a4, 0, v23);
            v21 = retaddr;
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x329,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)updated);
            IsGameManager::SendAddGameToConfigStoreTelemetry(v21, a2);
          }
          v15 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x320,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)IsGameEnabled);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31E,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)GameEntryFromPID);
        v15 = v14;
      }
    }
  }
  else
  {
    v15 = -2147467261;
  }
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  return v15;
}
