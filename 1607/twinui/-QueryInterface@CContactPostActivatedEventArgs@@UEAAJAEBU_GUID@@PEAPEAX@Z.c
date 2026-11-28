/*
 * XREFs of ?QueryInterface@CContactPostActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180339080
 * Callers:
 *     ?QueryInterface@CContactPostActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E05D0 (-QueryInterface@CContactPostActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactPostActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E05E0 (-QueryInterface@CContactPostActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactPostActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E05F0 (-QueryInterface@CContactPostActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactPostActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0600 (-QueryInterface@CContactPostActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactPostActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0610 (-QueryInterface@CContactPostActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactPostActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0620 (-QueryInterface@CContactPostActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactPostActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0630 (-QueryInterface@CContactPostActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContactPostActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0640 (-QueryInterface@CContactPostActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIContactPostActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180336C98 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_180336C98.c)
 */

__int64 __fastcall CContactPostActivatedEventArgs::QueryInterface(
        CContactPostActivatedEventArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v4; // rcx
  __int64 *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // r10
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
                  v6,
                  v7);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)CanCastTo;
}
