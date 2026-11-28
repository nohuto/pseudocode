/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ff9e2e3e7739ed5ce4d1dc70b79c8674_@@@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ff9e2e3e7739ed5ce4d1dc70b79c8674_@@AEBKAEAV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@@Z @ 0x18058EE74
 * Callers:
 *     sub_18058F3A4 @ 0x18058F3A4 (sub_18058F3A4.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_18058F72C @ 0x18058F72C (sub_18058F72C.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ff9e2e3e7739ed5ce4d1dc70b79c8674_>(
        __int64 a1,
        unsigned int *a2,
        __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = *a3;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return (unsigned __int8)sub_18058F72C(a1, *a2, &v6);
}
