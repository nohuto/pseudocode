/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_a1f3cc302cf2382b1b7ca4acd3852053_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a1f3cc302cf2382b1b7ca4acd3852053_@@AEBU_GUID@@AEA_N@Z @ 0x1805C3FB4
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_3f6e365cac44bf9de007971bd0b849a3_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_3f6e365cac44bf9de007971bd0b849a3_@@@Z @ 0x1805C39F0 (--$Enumerate@U_GUID@@_NV_lambda_3f6e365cac44bf9de007971bd0b849a3_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a1f3cc302cf2382b1b7ca4acd3852053_>(
        __int64 **a1,
        __int64 a2)
{
  __int64 v2; // r14

  v2 = **a1;
  **(_DWORD **)v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(v2 + 8) + 16LL) + 192LL))(
                      *(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL),
                      a2);
  return **(_DWORD **)v2 >= 0;
}
