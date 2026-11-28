/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@VCWrlLightweightHandlerServer@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIConfigureWindowFactory@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICoreWindowFactoryPriv@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804B547C
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCImmersiveWindowFactoryBase@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804B5518 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VCImmersi.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil>>>,1,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // ecx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v5; // r11
  __int64 result; // rax
  unsigned int v7; // r8d
  _QWORD *v8; // r9
  __int64 v9; // r10
  __int64 v10; // rax
  const GUID *v11; // rcx
  _QWORD *v12; // r9
  __int64 v13; // r10
  unsigned int v14; // r8d
  __int64 v15; // r10

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_00000003_0000_0000_c000_000000000046);
  if ( IsEqualGUID )
    *v3 = v4;
  result = IsEqualGUID == 0 ? 0x80004002 : 0;
  if ( !IsEqualGUID )
  {
    if ( InlineIsEqualGUID(v5, &GUID_00000018_0000_0000_c000_000000000046) )
    {
      v10 = v9 + 32;
LABEL_6:
      *v8 = v10;
      return 0LL;
    }
    result = v7;
  }
  if ( (int)result >= 0 )
    return result;
  if ( InlineIsEqualGUID(v5, &GUID_601d51e3_801e_49c9_bbfa_fe29a662aead) )
  {
    *v12 = v13;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v11, &GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11) )
  {
    v10 = v15 + 8;
    goto LABEL_6;
  }
  return v14;
}
