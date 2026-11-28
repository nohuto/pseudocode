/*
 * XREFs of wil::ResultFromException__lambda_b85dee8c7e05a95b68344717b87c3357___ @ 0x1800FDE88
 * Callers:
 *     ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800570FC (-RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBQEAX@Z @ 0x1800FE360 (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_b85dee8c7e05a95b68344717b87c3357___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax
  _QWORD v3[4]; // [rsp+28h] [rbp-20h] BYREF

  try
  {
    std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::_Try_emplace<void * const &,>(
      *(_QWORD *)a1 + 80LL,
      v3,
      **(_QWORD **)(a1 + 8) + 8LL * **(unsigned int **)(a1 + 16));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v3[0] + 40LL) + 16LL))(*(_QWORD *)(v3[0] + 40LL));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
