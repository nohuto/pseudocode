/*
 * XREFs of ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003FF90
 * Callers:
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAKAEAW4TriggerPersistence@@@Z @ 0x18001E480 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18003FD3C (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU-$char.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180106530 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z @ 0x1801077FC (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX$$QEAV12@@Z @ 0x18003FFD0 (-_Assign_rv@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall std::string::operator=(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = a2;
  if ( a1 != a2 )
  {
    LOBYTE(a2) = 1;
    std::string::_Tidy(a1, a2, 0LL);
    std::string::_Assign_rv(a1, v2);
  }
  return a1;
}
