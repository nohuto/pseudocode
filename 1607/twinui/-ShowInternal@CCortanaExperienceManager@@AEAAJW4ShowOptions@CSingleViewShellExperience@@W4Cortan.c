/*
 * XREFs of ?ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004CDF4
 * Callers:
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004E040 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 *     ?ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z @ 0x18004E260 (-ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z.c)
 * Callees:
 *     ?GetSearchboxTaskbarMode@@YA?AW4SearchboxTaskbarMode@@XZ @ 0x180049F20 (-GetSearchboxTaskbarMode@@YA-AW4SearchboxTaskbarMode@@XZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004B4B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?BringToForeground@CSingleViewShellExperience@@QEAAJXZ @ 0x18004BA30 (-BringToForeground@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Relaunch@CCortanaExperienceManager@@AEAAJW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004CF40 (-Relaunch@CCortanaExperienceManager@@AEAAJW4CortanaAppTransitionType@Experience@Shell@Internal@W.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800D81E8 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCortanaExperienceManager::ShowInternal(__int64 a1, int a2, unsigned int a3)
{
  int SearchboxTaskbarMode; // ebx
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  int v9; // eax
  unsigned int v10; // r14d
  const struct _TlgProvider_t *v11; // rcx
  _TP_TIMER *v12; // rsi
  int v13; // eax
  const struct _TlgProvider_t *v15; // rcx
  const struct _TlgProvider_t *v16; // rcx
  const struct _TlgProvider_t *v17; // rcx
  int v18; // eax
  DWORD LastError; // ebx
  UINT32 cData; // [rsp+20h] [rbp-50h]
  int v21; // [rsp+30h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-38h] BYREF
  int *v23; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+60h] [rbp-10h]
  int v25; // [rsp+64h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  SearchboxTaskbarMode = GetSearchboxTaskbarMode();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)CortanaProactiveLogging::Instance() + 1);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(v7, 0x400000000000uLL) )
  {
    v25 = 0;
    v23 = &v21;
    v21 = SearchboxTaskbarMode;
    v24 = 4;
    TlgWrite(v16, &unk_180685B23, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)CortanaProactiveLogging::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(v8, 0x400000000000uLL) )
  {
    v25 = 0;
    v23 = (int *)(a1 + 852);
    v24 = 1;
    TlgWrite(v17, &unk_180685B74, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 496) - 1) <= 1 )
  {
    v9 = CCortanaExperienceManager::Relaunch(a1, a3);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x942,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v9,
        cData);
  }
  if ( *(_DWORD *)(a1 + 496) == 2 && (a2 & 1) == 0 )
  {
    v18 = CSingleViewShellExperience::BringToForeground((CSingleViewShellExperience *)(a1 + 448));
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x94B,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v18,
        cData);
  }
  v10 = a2 | 2;
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)CortanaProactiveLogging::Instance() + 1);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(v11, 0x200000000000uLL) )
    TlgWrite(v15, &unk_180685F4C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v12 = *(_TP_TIMER **)(a1 + 920);
  if ( v12 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v12);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 920) = 0LL;
  v13 = CSingleViewShellExperience::Show(
          a1 + 448,
          (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)v10);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x952,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v13,
      cData);
  return 0LL;
}
