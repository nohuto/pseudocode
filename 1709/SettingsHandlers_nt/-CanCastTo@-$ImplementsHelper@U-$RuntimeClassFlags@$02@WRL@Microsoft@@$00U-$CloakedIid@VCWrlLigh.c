/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@VCWrlLightweightHandlerServer@@@23@U?$CloakedIid@UIConfigureWindowFactory@@@23@U?$CloakedIid@UICoreWindowFactoryPriv@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E3064
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801E2C5C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1801E27C0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // eax
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // r11
  int v7; // r9d
  int v8; // eax
  _QWORD *v9; // r8
  __int64 v10; // r10
  const GUID *v12; // rcx
  _QWORD *v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // r10
  _QWORD *v16; // r8
  __int64 v17; // r10

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_00000003_0000_0000_c000_000000000046);
  v7 = 0;
  if ( IsEqualGUID )
  {
    *v4 = v5;
LABEL_3:
    v8 = v7;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v3, &GUID_00000018_0000_0000_c000_000000000046) )
  {
    *v9 = v10 + 48;
    goto LABEL_3;
  }
  v8 = -2147467262;
LABEL_7:
  if ( v8 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v6, &GUID_601d51e3_801e_49c9_bbfa_fe29a662aead) )
  {
    *v13 = v15;
  }
  else if ( InlineIsEqualGUID(v12, &GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11) )
  {
    *v16 = v17 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v14;
}
