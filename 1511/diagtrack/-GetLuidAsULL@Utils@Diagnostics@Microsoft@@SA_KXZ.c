/*
 * XREFs of ?GetLuidAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800102A8
 * Callers:
 *     ??0CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800101F0 (--0CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x180017FEC (-GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV.c)
 * Callees:
 *     <none>
 */

unsigned __int64 Microsoft::Diagnostics::Utils::GetLuidAsULL(void)
{
  _LUID Luid; // [rsp+30h] [rbp+8h] BYREF

  if ( AllocateLocallyUniqueId(&Luid) )
    return Luid.LowPart | (unsigned __int64)((__int64)Luid.HighPart << 32);
  else
    return 0LL;
}
