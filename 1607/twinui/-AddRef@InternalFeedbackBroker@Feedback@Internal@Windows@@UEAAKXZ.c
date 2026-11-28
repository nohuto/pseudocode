/*
 * XREFs of ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ @ 0x1800324A0
 * Callers:
 *     ?QueryInterface@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032D40 (-QueryInterface@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2B10 (-QueryInterface@ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UEAAJAEBU.c)
 *     ??$CopyTo@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@?$ComPtr@VComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@Z @ 0x1800D2CFC (--$CopyTo@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@-$ComPtr@VCo.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011B920 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014C500 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIHostedApplicationEventSink@@U?$InterfaceList@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIObjectProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801E08F0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIHostedApplicationEventSink@@U-$InterfaceList@UIHostedF.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIHostedApplicationEventSink@@U?$InterfaceList@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIObjectProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1801E0900 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIHostedApplicationEventSink@@U-$InterfaceL_ea_1801E0900.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIFeedbackItem@Feedback@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801E2F90 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIFeedbackItem@Feedback@Internal@Windows@@U-$InterfaceLi.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIFeedbackBroker@Feedback@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801E37E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIFeedbackBroker@Feedback@Internal@Windows@@U-$Interface.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026EB50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIComponentRelationshipStore@ViewEv_ea_18026EB50.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026EC00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIJumpListBrokered@JumpView@Shell@I_ea_18026EC00.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 6);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 6, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
