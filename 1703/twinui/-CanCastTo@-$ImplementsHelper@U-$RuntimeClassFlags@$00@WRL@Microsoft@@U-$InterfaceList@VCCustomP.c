/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802401AC
 * Callers:
 *     ?QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180241D80 (-QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_G.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CCustomPropertyProviderWithMapImpl,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CCustomPropertyProviderWithMapImpl,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Microsoft::WRL::Details::Nil> > >,0,1> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  __int64 result; // rax
  const _GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r9
  unsigned int v14; // r11d

  if ( InlineIsEqualGUID(riid, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
    goto LABEL_7;
  if ( InlineIsEqualGUID(v4, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
  {
    *v8 = v9 + 8;
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (int)result < 0 )
  {
    if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
    {
LABEL_7:
      *v5 = v6;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v11, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552) )
    {
      *v12 = v13 + 8;
      return 0LL;
    }
    return v14;
  }
  return result;
}
