/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_742e65ca442b7808a90f851049ad61d9_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_742e65ca442b7808a90f851049ad61d9_@@AEBU_GUID@@AEA_N@Z @ 0x1805C9838
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_fbc08af567691b817de7fe4a48e49aad_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fbc08af567691b817de7fe4a48e49aad_@@@Z @ 0x1805C3A78 (--$Enumerate@U_GUID@@_NV_lambda_fbc08af567691b817de7fe4a48e49aad_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ?DisplaceItemsFromRect@CItemLayoutChainDisplacement@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C9B70 (-DisplaceItemsFromRect@CItemLayoutChainDisplacement@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_742e65ca442b7808a90f851049ad61d9_>(
        __int64 a1,
        __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(***(_QWORD ***)a1 + 16LL) + 200LL))(
    *(_QWORD *)(***(_QWORD ***)a1 + 16LL),
    a2);
  return 1LL;
}
