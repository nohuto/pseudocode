/*
 * XREFs of ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x18054D744
 * Callers:
 *     ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18054ED60 (-get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18054F350 (-get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18054F590 (-get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z.c)
 */

__int64 __fastcall CAccessible::_GetAccName(CAccessible *this, unsigned __int16 **a2)
{
  int accParent; // esi
  VARIANTARG v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  struct IDispatch *v7; // [rsp+48h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  accParent = CAccessible::get_accParent(this, &v7);
  if ( !accParent )
  {
    v6 = 0LL;
    accParent = ((__int64 (__fastcall *)(struct IDispatch *, GUID *, __int64 *))v7->lpVtbl->QueryInterface)(
                  v7,
                  &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  &v6);
    if ( accParent >= 0 )
    {
      memset(&pvarg, 0, sizeof(pvarg));
      accParent = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v6 + 144LL))(v6, &pvarg);
      if ( accParent >= 0 )
      {
        v5 = pvarg;
        accParent = (*(__int64 (__fastcall **)(__int64, VARIANTARG *, unsigned __int16 **))(*(_QWORD *)v6 + 80LL))(
                      v6,
                      &v5,
                      a2);
      }
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)accParent;
}
