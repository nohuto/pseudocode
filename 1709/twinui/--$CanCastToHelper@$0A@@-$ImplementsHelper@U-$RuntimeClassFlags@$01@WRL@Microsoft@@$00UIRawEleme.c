/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIRawElementProviderFragment@@UIRawElementProviderFragmentRoot@@UIInvokeProvider@@UISelectionProvider@@UISelectionItemProvider@@UIScrollProvider@@UIScrollItemProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800BDDA0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibleElementBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BDC10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibl.c)
 *     ?get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x1800BE1C0 (-get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z.c)
 *     ?Navigate@AccessibleElementBase@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x1800BF2E0 (-Navigate@AccessibleElementBase@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0930 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibleElementBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibleElementBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800E37B8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibleEleme.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider>::CanCastToHelper<0>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> **ppv,
        bool *a4)
{
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r11
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  _DWORD *v10; // r9
  int v11; // r10d
  _QWORD *v12; // r8
  __int64 v13; // r11

  if ( riid->Data1 == -150585944
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_f7063da8_8359_439c_9297_bbc5299a7d87.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_f7063da8_8359_439c_9297_bbc5299a7d87.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_f7063da8_8359_439c_9297_bbc5299a7d87.Data4[4]
    || (this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *)((char *)this + 8),
        riid->Data1 == 1645011621)
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(riid, &GUID_54fcb24b_e18e_47a2_b4d3_eccbe77599a2)
         || InlineIsEqualGUID(v5, &GUID_fb8b03af_3bdf_48d4_bd36_1a65793be168)
         || InlineIsEqualGUID(v8, &GUID_2acad808_b2d4_452d_a407_91ff1ad167b2)
         || (v7 += 8LL, v11 == -1282703241)
         && v10[1] == *(_DWORD *)&GUID_b38b8077_1fc3_42a5_8cae_d40c2215055a.Data2
         && v10[2] == *(_DWORD *)GUID_b38b8077_1fc3_42a5_8cae_d40c2215055a.Data4
         && v10[3] == *(_DWORD *)&GUID_b38b8077_1fc3_42a5_8cae_d40c2215055a.Data4[4] )
  {
    *v6 = v7;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(v9, &GUID_2360c714_4bf1_4b26_ba65_9b21316127eb) )
  {
    *v12 = v13 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
