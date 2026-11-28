/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18022D4B8
 * Callers:
 *     ??$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@PEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@$$QEAPEAUIContactCardExperienceDelayedDataLoader@Internal@456@@Z @ 0x18022D074 (--$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@App.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022E700 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIContactCardDelayedDataLoader@Cont_ea_18022E700.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  const _GUID *v8; // rcx
  Microsoft::WRL::FtmBase **v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r11
  const _GUID *v12; // r10

  if ( InlineIsEqualGUID(riid, &GUID_b60af902_1546_434d_869c_6e3520760ef3) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_00000038_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v8, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e) )
    {
      *v9 = (Microsoft::WRL::FtmBase *)v11;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), v12, v9);
    }
    return v10;
  }
}
