/*
 * XREFs of ?Connect@CWaitForNavigateComplete@@QEAAJHPEAUIShellBrowser@@@Z @ 0x1803AE3BC
 * Callers:
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x1803AEF24 (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CWaitForNavigateComplete::Connect(IUnknown *punk, BOOL fConnect, IUnknown *a3)
{
  HRESULT v6; // esi
  HRESULT v7; // eax
  void *v9; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  if ( punk[3].lpVtbl )
  {
    if ( IUnknown_QueryService(a3, &IID_IWebBrowserApp, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) < 0 )
    {
      v6 = IUnknown_QueryService(
             a3,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
             &v9);
      if ( v6 >= 0 )
      {
        if ( fConnect )
          v7 = (*(__int64 (__fastcall **)(void *, IUnknown *, char *))(*(_QWORD *)v9 + 72LL))(
                 v9,
                 punk + 1,
                 (char *)&punk[2].lpVtbl + 4);
        else
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v9 + 80LL))(v9, HIDWORD(punk[2].lpVtbl));
        v6 = v7;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    else
    {
      v6 = ConnectToConnectionPoint(punk, &DIID_DWebBrowserEvents, fConnect, (IUnknown *)ppvOut, (DWORD *)&punk[2], 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
