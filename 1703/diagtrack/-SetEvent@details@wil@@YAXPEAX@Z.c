/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800291B8 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003B22C (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl__lambda_77e0447e930f37834e4f21a64258fe67__std::allocator_int__void_bool_::_Do_call @ 0x1800599F0 (std--_Func_impl__lambda_77e0447e930f37834e4f21a64258fe67__std--allocator_int__void_bool_--_Do_ca.c)
 *     std::_Func_impl__lambda_4f6235eadc97fd0513025abea6de0c86__std::allocator_int__void_unsigned_long_::_Do_call @ 0x180074A20 (std--_Func_impl__lambda_4f6235eadc97fd0513025abea6de0c86__std--allocator_int__void__ea_180074A20.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D4E6C (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ForceUpload@CAsimovUploader@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x1800D4F70 (-ForceUpload@CAsimovUploader@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _lambda_6a81de878f8da88e937707c4f16b4439_::operator() @ 0x1800F66B4 (_lambda_6a81de878f8da88e937707c4f16b4439_--operator().c)
 *     ?SetDownloadLatestSettingsCompletionEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FA69C (-SetDownloadLatestSettingsCompletionEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FE510 (--1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CAgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FFC4C (--1CAgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180100ED8 (-RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ??1CAgent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801020A8 (--1CAgent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator() @ 0x1801021E8 (_lambda_50c5a16f4b5124d2f557eb98bc5e1f67_--operator().c)
 *     ?SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180102C58 (-SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     _lambda_2da1865afc2456b10790dfbbb29c8a35_::operator() @ 0x180159D1C (_lambda_2da1865afc2456b10790dfbbb29c8a35_--operator().c)
 *     ?ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015A8E4 (-ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?OnForwardersChanged@CSevilleTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801635AC (-OnForwardersChanged@CSevilleTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x86F,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v2);
    JUMPOUT(0x1800BC324LL);
  }
}
