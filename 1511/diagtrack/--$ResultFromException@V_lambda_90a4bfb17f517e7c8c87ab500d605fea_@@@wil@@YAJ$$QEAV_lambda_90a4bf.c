/*
 * XREFs of ??$ResultFromException@V_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@wil@@YAJ$$QEAV_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@Z @ 0x1800C6FE8
 * Callers:
 *     ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18006A39C (-RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x1800C7714 (--A-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_90a4bfb17f517e7c8c87ab500d605fea_>(__int64 a1)
{
  _QWORD *v1; // rax
  wil *v2; // rcx

  try
  {
    v1 = (_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
                     *(_QWORD *)a1 + 112LL,
                     **(_QWORD **)(a1 + 8) + 8LL * **(unsigned int **)(a1 + 16));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 16LL))(*v1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return 0LL;
}
