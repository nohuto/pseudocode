/*
 * XREFs of ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180044DC0
 * Callers:
 *     ?InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180004E60 (-InitializeEventBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180004F5C (-InitializeRegistryBasedMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartUploaderThread@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CB14 (-StartUploaderThread@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x18001CC84 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029DD4 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0?$SharedMemory@UUploaderStats@Diagnostics@Microsoft@@X@@QEAA@PEBG0@Z @ 0x180044140 (--0-$SharedMemory@UUploaderStats@Diagnostics@Microsoft@@X@@QEAA@PEBG0@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180044D20 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180044D68 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086A10 (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AAAD4 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800ACF6C (-GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$uniqu.c)
 *     ?ClearImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DAD44 (-ClearImpersonationInfo@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801389A0 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rbp
  DWORD LastError; // ebx

  v2 = *a1;
  if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    CloseHandle(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
