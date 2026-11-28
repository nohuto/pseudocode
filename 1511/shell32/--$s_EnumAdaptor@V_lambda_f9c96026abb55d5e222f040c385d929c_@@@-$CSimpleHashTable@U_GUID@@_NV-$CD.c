/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_f9c96026abb55d5e222f040c385d929c_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f9c96026abb55d5e222f040c385d929c_@@AEBU_GUID@@AEA_N@Z @ 0x1805C57D8
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_ac689923e50d98411cd213938a06847d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_ac689923e50d98411cd213938a06847d_@@@Z @ 0x1805C7F54 (--$Enumerate@U_GUID@@_NV_lambda_ac689923e50d98411cd213938a06847d_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f9c96026abb55d5e222f040c385d929c_>(
        __int64 **a1,
        _OWORD *a2)
{
  __int64 v2; // rcx
  BOOL SecuritySet[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = **a1;
  *(_OWORD *)SecuritySet = *a2;
  return (*(int (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)(*(_QWORD *)v2 + 16LL) + 200LL))(
           *(_QWORD *)(*(_QWORD *)v2 + 16LL),
           SecuritySet) >= 0;
}
