/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIScrollButtonContainer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180338FB0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIScrollButtonContainer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803390C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$I_ea_1803390C0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainer,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainer,Microsoft::WRL::Details::Nil> > >,0,1> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainer,Microsoft::WRL::Details::Nil> > >,0,1> **ppv,
        bool *a4)
{
  unsigned int v5; // r9d
  bool v6; // zf
  char v7; // dl
  char v8; // al
  const _GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r11
  _QWORD *v12; // r8
  __int64 v13; // r11

  v5 = 0;
  v6 = riid->Data1 == 1138479776;
  v7 = 1;
  if ( v6
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4] )
  {
    v8 = 1;
    *ppv = this;
  }
  else
  {
    v8 = 0;
  }
  if ( !v8 )
  {
    if ( riid->Data1 == 196430241
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4[4] )
    {
      *ppv = this;
    }
    else
    {
      v7 = 0;
    }
    if ( !v7 )
    {
      if ( InlineIsEqualGUID(riid, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8) )
      {
        *v10 = v11;
      }
      else if ( InlineIsEqualGUID(v9, &GUID_f1a65999_aef4_4756_bc64_79adacbe9f8b) )
      {
        *v12 = v13 + 8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
  }
  return v5;
}
