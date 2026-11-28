/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIViewPinUnpinVerb@@U?$InterfaceList@UIViewPinVerb@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804A4B60
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIViewPinUnpinVerb@@U?$InterfaceList@UIViewPinVerb@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180182260 (-Release@-$RuntimeClass@U-$InterfaceList@UIViewPinUnpinVerb@@U-$InterfaceList@UIViewPinVerb@@VNi.c)
 *     ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinController@@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805B686C (--$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactor.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IViewPinUnpinVerb,Microsoft::WRL::Details::InterfaceList<IViewPinVerb,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
