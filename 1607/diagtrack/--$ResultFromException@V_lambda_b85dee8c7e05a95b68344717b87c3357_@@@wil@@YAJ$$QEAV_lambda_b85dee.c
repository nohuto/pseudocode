/*
 * XREFs of ??$ResultFromException@V_lambda_b85dee8c7e05a95b68344717b87c3357_@@@wil@@YAJ$$QEAV_lambda_b85dee8c7e05a95b68344717b87c3357_@@@Z @ 0x1800AED90
 * Callers:
 *     ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180004BB8 (-RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x1800AF6C0 (--A-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_b85dee8c7e05a95b68344717b87c3357_>(__int64 a1)
{
  _QWORD *v1; // rax
  wil *v2; // rcx
  unsigned int v3; // r8d
  __int64 result; // rax
  _QWORD v5[7]; // [rsp+0h] [rbp-38h] BYREF

  v5[4] = -2LL;
  try
  {
    v1 = (_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
                     *(_QWORD *)a1 + 80LL,
                     **(_QWORD **)(a1 + 8) + 8LL * **(unsigned int **)(a1 + 16));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 16LL))(*v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2, v5, v3);
  }
  return result;
}
