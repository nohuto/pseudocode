/*
 * XREFs of ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x18049F9BC
 * Callers:
 *     ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804A0D40 (-get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804A1240 (-get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1804A1470 (-get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z.c)
 */

__int64 __fastcall CAccessible::_GetAccName(CAccessible *this, unsigned __int16 **a2)
{
  int accParent; // ebx
  __int64 v4; // rax
  VARIANTARG v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v7; // [rsp+40h] [rbp-30h] BYREF
  struct IDispatch *v8; // [rsp+48h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  accParent = CAccessible::get_accParent(this, &v8);
  if ( !accParent )
  {
    v7 = 0LL;
    accParent = ((__int64 (__fastcall *)(struct IDispatch *, GUID *, __int64 **))v8->lpVtbl->QueryInterface)(
                  v8,
                  &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  &v7);
    if ( accParent >= 0 )
    {
      memset(&pvarg, 0, sizeof(pvarg));
      accParent = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *))(*v7 + 144))(v7, &pvarg);
      if ( accParent >= 0 )
      {
        v4 = *v7;
        v6 = pvarg;
        accParent = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *, unsigned __int16 **))(v4 + 80))(v7, &v6, a2);
      }
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  return (unsigned int)accParent;
}
