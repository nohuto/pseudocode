/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCImmersiveWindowFactoryBase@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180184410
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveWindowFactoryBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184310 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveWindowFactoryBase@@VNil@_ea_180184310.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@VCWrlLightweightHandlerServer@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIConfigureWindowFactory@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICoreWindowFactoryPriv@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801850A0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1801850A0.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CImmersiveWindowFactoryBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CImmersiveWindowFactoryBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,1> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  void **v5; // r8
  bool *v6; // r9
  const _GUID *v7; // r11
  HRESULT result; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0> **v9; // r8
  _DWORD *v10; // r11

  if ( InlineIsEqualGUID(riid, &GUID_cd292360_2763_4085_8a9f_74b224a29175) )
  {
    *v5 = this;
    return 0;
  }
  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil>>>,1,1>::CanCastTo(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil> > >,1,1>,
             v7,
             v5,
             v6);
  if ( result >= 0 )
    return result;
  if ( *v10 == 56
    && v10[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && v10[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && v10[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    *v9 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>;
    return 0;
  }
  return -2147467262;
}
