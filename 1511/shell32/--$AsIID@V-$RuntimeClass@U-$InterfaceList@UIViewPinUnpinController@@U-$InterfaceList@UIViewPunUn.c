/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIViewPinUnpinController@@U?$InterfaceList@UIViewPunUnpinControllerPolicyConfig@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIViewPinUnpinController@@U?$InterfaceList@UIViewPunUnpinControllerPolicyConfig@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1805B6218
 * Callers:
 *     ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinController@@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805B686C (--$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactor.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIViewPinUnpinController@@U?$InterfaceList@UIViewPunUnpinControllerPolicyConfig@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805B98E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIViewPinUnpinController@@U-$Interf_ea_1805B98E0.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IViewPinUnpinController,Microsoft::WRL::Details::InterfaceList<IViewPunUnpinControllerPolicyConfig,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // esi
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  _QWORD *v8; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v5, &GUID_4d0f2709_1dac_48fe_bcc0_91b0e807f88a) )
    {
      *v8 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_186c215f_375e_481a_916a_60209872a21f) )
        return (unsigned int)-2147467262;
      *v8 = a1 + 8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return v4;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
