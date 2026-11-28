/*
 * XREFs of sub_18003D794 @ 0x18003D794
 * Callers:
 *     sub_18003D834 @ 0x18003D834 (sub_18003D834.c)
 *     ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x180413D58 (-_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     sub_18003D50C @ 0x18003D50C (sub_18003D50C.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18003D794(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v7; // rax
  int v8; // esi
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( a5 )
    *a5 = 0;
  v7 = *a2;
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v7 + 192))(
         a2,
         a3,
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v10);
  if ( v8 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v8 = sub_18003D50C(a1, v10, &pvar);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, _QWORD *))(*(_QWORD *)v10 + 176LL))(
             v10,
             &pvar,
             0LL,
             a4);
      if ( a5 )
        (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v10 + 64LL))(v10, 1LL, a5);
    }
    PropVariantClear(&pvar);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}
