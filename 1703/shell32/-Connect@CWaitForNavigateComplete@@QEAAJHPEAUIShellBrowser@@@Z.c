/*
 * XREFs of ?Connect@CWaitForNavigateComplete@@QEAAJHPEAUIShellBrowser@@@Z @ 0x1802BEEF8
 * Callers:
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x1802BF94C (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWaitForNavigateComplete::Connect(IUnknown *punk, BOOL fConnect, IUnknown *a3)
{
  HRESULT v6; // ebx
  void (*v7)(void); // rax
  HRESULT v8; // eax
  void *v10; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  v6 = punk[3].lpVtbl == 0LL ? 0x80004005 : 0;
  if ( punk[3].lpVtbl )
  {
    if ( IUnknown_QueryService(a3, &IID_IWebBrowserApp, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) >= 0 )
    {
      v6 = ConnectToConnectionPoint(punk, &DIID_DWebBrowserEvents, fConnect, (IUnknown *)ppvOut, (DWORD *)&punk[2], 0LL);
      v7 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
LABEL_9:
      v7();
      return (unsigned int)v6;
    }
    v6 = IUnknown_QueryService(
           a3,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
           &v10);
    if ( v6 >= 0 )
    {
      if ( fConnect )
        v8 = (*(__int64 (__fastcall **)(void *, unsigned __int64, char *))(*(_QWORD *)v10 + 72LL))(
               v10,
               (unsigned __int64)&punk[1] & -(__int64)(punk != 0LL),
               (char *)&punk[2].lpVtbl + 4);
      else
        v8 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, HIDWORD(punk[2].lpVtbl));
      v6 = v8;
      v7 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
      goto LABEL_9;
    }
  }
  return (unsigned int)v6;
}
