/*
 * XREFs of ?IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FD52C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18007D498 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x180022400 (-lower_bound@-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uh.c)
 */

bool __fastcall Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(
        __int64 a1,
        Microsoft::Diagnostics::CETWTrigger **a2)
{
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::lower_bound(
    (_QWORD *)(a1 + 128),
    &v4,
    a2);
  return v4 != v2;
}
