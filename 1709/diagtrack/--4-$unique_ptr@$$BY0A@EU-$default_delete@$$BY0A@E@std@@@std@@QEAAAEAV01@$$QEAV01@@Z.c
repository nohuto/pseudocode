/*
 * XREFs of ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180063C74
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002D30 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x18000EADC (-SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180010830 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@st.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800114E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAEKAEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180066600 (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAEKAEAV-$unique_ptr@$$B.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@PEBQEAXK@Z @ 0x180095E10 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009BAB8 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x1801010D0 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x18013673C (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEAW4EtwDecodingFailureSite@23@@Z @ 0x1801AE08C (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::unique_ptr<unsigned char [0]>::operator=(void **a1, void **a2)
{
  void *v3; // rax
  void *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
      operator delete(v4);
  }
  return a1;
}
