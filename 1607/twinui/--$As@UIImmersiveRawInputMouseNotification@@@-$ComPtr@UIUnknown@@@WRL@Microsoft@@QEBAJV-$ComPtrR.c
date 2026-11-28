/*
 * XREFs of ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180065BC8
 * Callers:
 *     ??$Enum@PEBV_lambda_22f26e5fc296b37a99cacf1bc6cb506c_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHP6AHPEBV_lambda_22f26e5fc296b37a99cacf1bc6cb506c_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z0@Z @ 0x180065750 (--$Enum@PEBV_lambda_22f26e5fc296b37a99cacf1bc6cb506c_@@@-$CSimpleHashTable@KURawInputRegistratio.c)
 *     ??$Enum@PEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHP6AHPEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z0@Z @ 0x180065810 (--$Enum@PEBV_lambda_ea30b2bc9bad5a27a3205d6a6edf3552_@@@-$CSimpleHashTable@KURawInputRegistratio.c)
 *     ??$Enum@PEBV_lambda_6e16488c61f036c388e11c803bcfa5af_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAHP6AHPEBV_lambda_6e16488c61f036c388e11c803bcfa5af_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z0@Z @ 0x1800658E8 (--$Enum@PEBV_lambda_6e16488c61f036c388e11c803bcfa5af_@@@-$CSimpleHashTable@KURawInputRegistratio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInput@@U?$InterfaceList@UIEdgeUiInputHintHost@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180070BE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceLi_ea_180070BE0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64),
        __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64); // rcx
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64); // rax

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  v4 = *a1;
  v5 = ***a1;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v4,
             &GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309,
             a2);
  else
    return v5(v4, &GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309, a2);
}
