/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCMultitaskingViewElementBase@@UIObservableObjectArrayChanged@@UIVirtualDesktopContainerElement@@UIScrollableElement@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18030F9C0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCMultitaskingViewElementBase@@UIObservableObjectArrayChanged@@UIVirtualDesktopContainerElement@@UIScrollableElement@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180310DA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180310DA0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewElementBase,IObservableObjectArrayChanged,IVirtualDesktopContainerElement,IScrollableElement>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewElementBase,IObservableObjectArrayChanged,IVirtualDesktopContainerElement,IScrollableElement> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewElementBase,IObservableObjectArrayChanged,IVirtualDesktopContainerElement,IScrollableElement> **ppv,
        bool *a4)
{
  char v5; // dl
  char v6; // al
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // r11
  const _GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r11

  v5 = 1;
  if ( riid->Data1 == 1138479776
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4] )
  {
    *ppv = this;
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
    return 0LL;
  if ( riid->Data1 == 196430241
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4[4] )
  {
    *ppv = this;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
    return 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_434427b5_b731_4e25_88e8_c165bd05b8f4)
    || InlineIsEqualGUID(v7, &GUID_e6206f28_d211_4869_bb80_f05a3ec08edb) )
  {
    *v8 = v10;
  }
  else if ( InlineIsEqualGUID(v11, &GUID_6cc9c6d0_4a89_4c45_b4ac_86d9abb85a2a) )
  {
    *v12 = v13 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v9;
}
