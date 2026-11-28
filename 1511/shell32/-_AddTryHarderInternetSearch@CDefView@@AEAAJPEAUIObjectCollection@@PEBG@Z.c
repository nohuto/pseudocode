/*
 * XREFs of ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1802B2FC8
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B3338 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B7570 (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateTryHarderItemInternet @ 0x180265830 (CreateTryHarderItemInternet.c)
 */

__int64 __fastcall CDefView::_AddTryHarderInternetSearch(
        IUnknown **this,
        struct IObjectCollection *a2,
        const unsigned __int16 *a3)
{
  int TryHarderItemInternet; // esi
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edi
  __int64 SecuritySet; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  BOOL v15[2]; // [rsp+38h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-38h] BYREF

  TryHarderItemInternet = 0;
  ppvOut = 0LL;
  v7 = SHWindowsPolicy(&POLID_NoSearchInternetTryHarderButton);
  if ( !v7
    && IUnknown_QueryService(
         this[18],
         (const GUID *const)&SID_SCommDlgBrowser,
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) < 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    v11 = v10 + 5;
    TryHarderItemInternet = _AllocStringWorker<CTCoAllocPolicy>(
                              v9,
                              v8,
                              0LL,
                              (unsigned int)(v10 + 5),
                              SecuritySet,
                              (char **)&pv);
    if ( TryHarderItemInternet >= 0 )
    {
      TryHarderItemInternet = StringCchPrintfW((unsigned __int16 *)pv, v11, L"\"? %s\"", a3);
      if ( TryHarderItemInternet >= 0 )
      {
        TryHarderItemInternet = CreateTryHarderItemInternet(
                                  6u,
                                  (const unsigned __int16 *)pv,
                                  0LL,
                                  (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                                  v15);
        if ( TryHarderItemInternet >= 0 )
        {
          ((void (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(a2, *(_QWORD *)v15);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
  WinSqmSetDWORD(0LL, 3456LL, v7);
  return (unsigned int)TryHarderItemInternet;
}
