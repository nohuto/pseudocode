/*
 * XREFs of sub_180174F88 @ 0x180174F88
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CA908 (--$s_EnumAdaptor@V_lambda_30ffb5605bf75f9c0a84f7db65f79c7b_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBUCRect@Geometry@@PEAU34@@Z @ 0x1805C2ED0 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$C.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C4020 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

__int64 __fastcall sub_180174F88(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF

  v3 = *a1;
  v8[0] = 0LL;
  v8[1] = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v3 + 112LL))(v3, a2, v8) < 0
    || !(unsigned __int8)Geometry::operator==(v8, a3) )
  {
    CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      *a1 + 64,
      0LL,
      a2,
      a3);
    CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      a1[1],
      1LL,
      a2,
      a3);
  }
  return 1LL;
}
