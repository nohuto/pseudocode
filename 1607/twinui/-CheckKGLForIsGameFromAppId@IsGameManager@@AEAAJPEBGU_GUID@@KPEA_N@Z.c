/*
 * XREFs of ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x1801549B0
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180155490 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18011A500 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1802F7850 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1802F856C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromAppId(
        IsGameManager *this,
        wchar_t *a2,
        struct _GUID *a3,
        unsigned int a4,
        bool *a5)
{
  CQueryKnownGameList *v9; // rcx
  __int64 (__fastcall *v10)(CQueryKnownGameList *, wchar_t *, struct KnownGameList::IGameEntry **); // rax
  int GameEntryFromAppId; // eax
  IsGameManager *v12; // rcx
  unsigned int v13; // edi
  unsigned int v14; // ebx
  struct KnownGameList::IGameEntry *v15; // rcx
  int IsGameEnabled; // eax
  __int64 v18; // rax
  int updated; // eax
  struct KnownGameList::IGameEntry *v20; // [rsp+30h] [rbp-30h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[3]; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v22; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 32, (__int64)lpCriticalSection);
  v20 = 0LL;
  *a5 = 0;
  v9 = (CQueryKnownGameList *)*((_QWORD *)this + 3);
  if ( v9 )
  {
    v10 = *(__int64 (__fastcall **)(CQueryKnownGameList *, wchar_t *, struct KnownGameList::IGameEntry **))(*(_QWORD *)v9 + 56LL);
    if ( v10 == CQueryKnownGameList::GetGameEntryFromAppId )
      GameEntryFromAppId = CQueryKnownGameList::GetGameEntryFromAppId(v9, a2, &v20);
    else
      GameEntryFromAppId = v10(v9, a2, &v20);
    v13 = GameEntryFromAppId;
    v14 = -2147023728;
    if ( GameEntryFromAppId != -2147023728 )
    {
      if ( GameEntryFromAppId >= 0 )
      {
        IsGameEnabled = IsGameManager::IsGameEnabled(v12, v20, a5);
        v14 = IsGameEnabled;
        if ( IsGameEnabled >= 0 )
        {
          v18 = *(_QWORD *)&a3->Data1;
          if ( !*(_QWORD *)&a3->Data1 )
            v18 = *(_QWORD *)a3->Data4;
          if ( !v18 )
          {
            v22 = *a3;
            updated = IsGameManager::UpdateGameConfigStoreFromKGL(this, v20, &v22, a4, 0, 0LL);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x36C,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (const char *)(unsigned int)updated);
          }
          v14 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x363,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)IsGameEnabled);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x361,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)GameEntryFromAppId);
        v14 = v13;
      }
    }
  }
  else
  {
    v14 = -2147467261;
  }
  v15 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  return v14;
}
