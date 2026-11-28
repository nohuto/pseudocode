/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_e0d5a5e9da43bceaaae3d37157ab7ae3_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e0d5a5e9da43bceaaae3d37157ab7ae3_@@AEBU_GUID@@AEA_N@Z @ 0x1805C995C
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_c1155925b7a30db64854cb7d93ac040f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_c1155925b7a30db64854cb7d93ac040f_@@@Z @ 0x1805C95D4 (--$Enumerate@U_GUID@@_NV_lambda_c1155925b7a30db64854cb7d93ac040f_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805BB428 (-Add@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e0d5a5e9da43bceaaae3d37157ab7ae3_>(
        __int64 **a1,
        __int64 a2)
{
  __int64 v2; // rbx

  v2 = **a1;
  **(_DWORD **)v2 = CSet<_GUID>::Add(*(__int64 **)(v2 + 8), a2);
  return **(_DWORD **)v2 >= 0;
}
