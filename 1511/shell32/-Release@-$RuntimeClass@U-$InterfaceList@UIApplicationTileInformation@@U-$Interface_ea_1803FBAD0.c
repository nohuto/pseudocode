/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationTileInformation@@U?$InterfaceList@UIApplicationTileInformationPriv@@U?$InterfaceList@UIApplicationViewManifestInformation@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803FBAD0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationTileInformation@@U?$InterfaceList@UIApplicationTileInformationPriv@@U?$InterfaceList@UIApplicationViewManifestInformation@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18017F7E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationTileInformation@@U-$InterfaceList@UIApplic.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationTileInformation@@U?$InterfaceList@UIApplicationTileInformationPriv@@U?$InterfaceList@UIApplicationViewManifestInformation@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18017F7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationTileInformation@@U-$Interface_ea_18017F7F0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationTileInformation@@U?$InterfaceList@UIApplicationTileInformationPriv@@U?$InterfaceList@UIApplicationViewManifestInformation@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18017F800 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationTileInformation@@U-$Interface_ea_18017F800.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationTileInformation@@U?$InterfaceList@UIApplicationTileInformationPriv@@U?$InterfaceList@UIApplicationViewManifestInformation@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18017F810 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationTileInformation@@U-$Interface_ea_18017F810.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationTileInformation,Microsoft::WRL::Details::InterfaceList<IApplicationTileInformationPriv,Microsoft::WRL::Details::InterfaceList<IApplicationViewManifestInformation,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 136LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
