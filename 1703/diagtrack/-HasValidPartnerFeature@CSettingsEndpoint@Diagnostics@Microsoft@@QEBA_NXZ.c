/*
 * XREFs of ?HasValidPartnerFeature@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007D020
 * Callers:
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007D084 (-PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::HasValidPartnerFeature(const void **this)
{
  const void **v2; // rbx
  const void **v3; // rax
  const void *v5; // [rsp+28h] [rbp-50h] BYREF
  const void *v6; // [rsp+48h] [rbp-30h] BYREF

  v2 = std::wstring::wstring(&v5, this + 4);
  v3 = std::wstring::wstring(&v6, this);
  return Microsoft::Diagnostics::CSettingsEndpoint::PartnerAndFeatureAreValid(v3, v2);
}
