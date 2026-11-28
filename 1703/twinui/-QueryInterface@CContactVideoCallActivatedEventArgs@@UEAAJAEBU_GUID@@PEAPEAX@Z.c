/*
 * XREFs of ?QueryInterface@CContactVideoCallActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023C310
 * Callers:
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E7A0 (-QueryInterface@CContactVideoCallActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E7B0 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E7C0 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E7D0 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E7E0 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E7F0 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E800 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactVideoCallActivatedEventArgs@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E810 (-QueryInterface@CContactVideoCallActivatedEventArgs@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIContactVideoCallActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18023A014 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_18023A014.c)
 */

__int64 __fastcall CContactVideoCallActivatedEventArgs::QueryInterface(
        CContactVideoCallActivatedEventArgs *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v4; // rcx
  void **v5; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs,Microsoft::WRL::Details::Nil> > > >,0,1> *v6; // r9
  const _GUID *v7; // r10
  int CanCastTo; // ebx

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    v6->AddRef(v6);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
                  v6,
                  v7,
                  v5,
                  (bool *)v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
  }
  return (unsigned int)CanCastTo;
}
