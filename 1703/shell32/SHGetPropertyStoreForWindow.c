/*
 * XREFs of SHGetPropertyStoreForWindow @ 0x1800C4AA0
 * Callers:
 *     SetWindowRelaunchProperties @ 0x1800C4830 (SetWindowRelaunchProperties.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800EF850 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_9ef86feaf5e20a3725b779d79d02ea39_::operator() @ 0x18042AFE0 (_lambda_9ef86feaf5e20a3725b779d79d02ea39_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  HRESULT v6; // eax
  _BYTE *v7; // rbx
  HRESULT v8; // edi
  __int64 (__fastcall *v9)(CWindowPropStore *, HWND); // rax
  HRESULT v10; // eax
  void *v12; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0LL;
  v6 = SHCoCreateInstance(0LL, &CLSID_WindowPropStore, 0LL, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, &v12);
  v7 = v12;
  v8 = v6;
  if ( v6 < 0 )
    goto LABEL_11;
  v9 = *(__int64 (__fastcall **)(CWindowPropStore *, HWND))(*(_QWORD *)v12 + 24LL);
  if ( v9 != CWindowPropStore::SetWindow )
  {
    v8 = v9((CWindowPropStore *)v12, hwnd);
LABEL_8:
    v7 = v12;
    goto LABEL_9;
  }
  v8 = -2147418113;
  if ( !*((_QWORD *)v12 + 2) )
  {
    v8 = -2147024809;
    if ( hwnd )
    {
      *((_QWORD *)v12 + 2) = hwnd;
      if ( (unsigned int)GetWindowBand(hwnd, &v13) )
        v7[88] = (unsigned int)(v13 - 1) <= 1;
      v8 = 0;
      goto LABEL_8;
    }
  }
LABEL_9:
  if ( v8 >= 0 )
  {
    v10 = (**(__int64 (__fastcall ***)(_BYTE *, const IID *const, void **))v7)(v7, riid, ppv);
    v7 = v12;
    v8 = v10;
  }
LABEL_11:
  if ( v7 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
