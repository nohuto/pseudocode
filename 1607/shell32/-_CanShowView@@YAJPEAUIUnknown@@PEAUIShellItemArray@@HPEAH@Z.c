/*
 * XREFs of ?_CanShowView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800973C0
 * Callers:
 *     <none>
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _CanShowView(IUnknown *punk, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  BOOL v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  void *v9; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  if ( IUnknown_QueryService(punk, &IID_IFrameManager, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"ListViewHiddenState", &v7, 1);
    if ( v7 )
      *a4 = 2;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v9) < 0 )
    *a4 = 2;
  else
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  return 0LL;
}
