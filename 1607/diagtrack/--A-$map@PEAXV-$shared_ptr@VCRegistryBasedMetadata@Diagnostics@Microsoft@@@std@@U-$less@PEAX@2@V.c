/*
 * XREFs of ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x1800AF6C0
 * Callers:
 *     ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180004BB8 (-RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??$ResultFromException@V_lambda_b85dee8c7e05a95b68344717b87c3357_@@@wil@@YAJ$$QEAV_lambda_b85dee8c7e05a95b68344717b87c3357_@@@Z @ 0x1800AED90 (--$ResultFromException@V_lambda_b85dee8c7e05a95b68344717b87c3357_@@@wil@@YAJ$$QEAV_lambda_b85dee.c)
 * Callees:
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBQEAX@Z @ 0x1800AF268 (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft.c)
 */

__int64 __fastcall std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
        __int64 *a1,
        unsigned __int64 *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::_Try_emplace<void * const &,>(
    a1,
    (unsigned __int64)v3,
    a2);
  return v3[0] + 40LL;
}
