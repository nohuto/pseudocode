/*
 * XREFs of ?GetVortexTicketTargetUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@@Z @ 0x180183E60
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$com_ptr_t@UIWebAccount2@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@W4StorageBufferType@@@Z @ 0x1801835C0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x180184220 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBuffer.c)
 * Callees:
 *     ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4VortexEndpointType@23@@Z @ 0x180051410 (-GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_t.c)
 *     ?StorageBufferTypeToVortexEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AW4VortexEndpointType@23@W4StorageBufferType@@@Z @ 0x180059D7C (-StorageBufferTypeToVortexEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AW4VortexEndp.c)
 */

char *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetVortexTicketTargetUrl(
        __int64 a1,
        char *a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax

  v6 = Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToVortexEndpointType(a3, (__int64)a2, a3, a4);
  Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(a1 + 256, a2, v6);
  return a2;
}
