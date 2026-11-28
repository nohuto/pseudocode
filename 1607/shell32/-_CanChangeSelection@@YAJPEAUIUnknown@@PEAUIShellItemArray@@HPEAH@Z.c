/*
 * XREFs of ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18001C0B0
 * Callers:
 *     ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800C5820 (-GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18008DF94 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _CanChangeSelection(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  __int64 v6; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-18h] BYREF

  ppvOut = 0LL;
  *a4 = 1;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v9) >= 0
    && (v9[4] & 0x40) == 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
           &v6) < 0 )
    {
      *a4 = 0;
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v8) >= 0 && (v8[0] & 2) == 0 )
        *a4 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  ATL::CComPtr<IShellView>::~CComPtr<IShellView>(&ppvOut);
  return 0LL;
}
