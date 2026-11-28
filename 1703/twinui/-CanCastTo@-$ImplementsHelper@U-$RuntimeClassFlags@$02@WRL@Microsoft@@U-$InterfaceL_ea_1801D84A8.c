/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801D84A8
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIUnknown@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIUnknown@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801D7E90 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIUnknown@@U-$InterfaceList@VFtmBase@WRL@Microsoft@@VN.c)
 *     ?QueryInterface@ActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022E670 (-QueryInterface@ActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UEAAJAEBU_G.c)
 *     ??$MakeAndInitialize@VDesktopContactCardExperience@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18022FD10 (--$MakeAndInitialize@VDesktopContactCardExperience@@UIInspectable@@@Details@WRL@Microsoft@@YAJPE.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180230120 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIContactCardExperience@Internal@Co_ea_180230120.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802FE564 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@V-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Inter.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180305A00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIModalExperienceEventArgs@ModalExp_ea_180305A00.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  Microsoft::WRL::FtmBase **v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // r10

  if ( !InlineIsEqualGUID(riid, &GUID_00000038_0000_0000_c000_000000000046) )
    return Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v5 + 8), v6, v4);
  *v4 = (Microsoft::WRL::FtmBase *)v5;
  return 0LL;
}
