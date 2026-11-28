/*
 * XREFs of ?GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x1802453DC
 * Callers:
 *     ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180245BB4 (-StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCbsL.c)
 *     ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180245CBC (-StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCb.c)
 * Callees:
 *     ??$DelimitedStringFromItems@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@1@0GAEBV?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@1@@Z @ 0x180244FA4 (--$DelimitedStringFromItems@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLangua.c)
 */

__int64 (__fastcall *__fastcall LanguageComponentsInstallerTelemetry::GetSerializedFeatureList(
        __int64 (__fastcall *a1)(),
        __int64 *a2,
        __int64 a3,
        __int64 a4))()
{
  __int64 v4; // r8
  __int64 v6; // rdx
  __int64 (__fastcall *v8)(); // [rsp+50h] [rbp+8h] BYREF

  v8 = a1;
  v4 = a2[1];
  v6 = *a2;
  v8 = CbsLanguageFeature::ToString;
  DelimitedStringFromItems<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,std::_Mem_fn_wrap<std::wstring,std::wstring (CbsLanguageFeature::*)(void)const,CbsLanguageFeature const,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>(
    a1,
    v6,
    v4,
    a4,
    (__int64 *)&v8);
  return a1;
}
