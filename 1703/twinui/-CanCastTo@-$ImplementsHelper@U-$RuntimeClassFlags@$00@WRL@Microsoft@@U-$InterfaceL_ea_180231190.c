/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIContactUIHelper2@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180231190
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactUIHelper2@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180232820 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIContactUIHelper@Internal@Contacts@ApplicationM.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil> > >,0,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  const _GUID *v8; // rcx
  _QWORD *v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r10

  if ( InlineIsEqualGUID(riid, &GUID_9d117221_55ec_414f_8253_2d8e18d9c08c) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v9 = v11;
    }
    else if ( InlineIsEqualGUID(v8, &GUID_c90f3112_643f_4ab0_ae2d_24c0c2d8db8c) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v10;
  }
}
