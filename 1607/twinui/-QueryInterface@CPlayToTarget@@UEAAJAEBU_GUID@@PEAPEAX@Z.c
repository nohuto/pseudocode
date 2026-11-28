/*
 * XREFs of ?QueryInterface@CPlayToTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E6FE0
 * Callers:
 *     ?QueryInterface@CPlayToTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EA8F0 (-QueryInterface@CPlayToTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayToTarget@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EA900 (-QueryInterface@CPlayToTarget@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayToTarget@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EA910 (-QueryInterface@CPlayToTarget@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$InterfaceList@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EA920 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_1801EA920.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$InterfaceList@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EA930 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_1801EA930.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPlayToTarget::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           this,
           a2,
           a3);
}
