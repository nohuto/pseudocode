/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIInvokeProvider@@U?$InterfaceList@UISelectionProvider@@U?$InterfaceList@UISelectionItemProvider@@U?$InterfaceList@UIScrollProvider@@U?$InterfaceList@UIScrollItemProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009ECE0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009C8B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microso.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1370 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x1800A3A80 (-get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z.c)
 *     ?Navigate@AccessibleElementBase@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x1800A4530 (-Navigate@AccessibleElementBase@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@.c)
 *     ?v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A7650 (-v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PE.c)
 *     ?v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B1940 (-v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 *     ?AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags@@JAEBU_GUID@@PEAPEAX@Z @ 0x1800B2E50 (-AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IInvokeProvider,Microsoft::WRL::Details::InterfaceList<ISelectionProvider,Microsoft::WRL::Details::InterfaceList<ISelectionItemProvider,Microsoft::WRL::Details::InterfaceList<IScrollProvider,Microsoft::WRL::Details::InterfaceList<IScrollItemProvider,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _DWORD *v9; // r9
  int v10; // r10d
  _QWORD *v11; // r8
  __int64 v12; // r11

  if ( *(_DWORD *)a2 == -150585944
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_f7063da8_8359_439c_9297_bbc5299a7d87.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_f7063da8_8359_439c_9297_bbc5299a7d87.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_f7063da8_8359_439c_9297_bbc5299a7d87.Data4[4]
    || (a1 += 8LL, *(_DWORD *)a2 == 1645011621)
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( InlineIsEqualGUID((const GUID *)a2, &GUID_54fcb24b_e18e_47a2_b4d3_eccbe77599a2)
         || InlineIsEqualGUID(v4, &GUID_fb8b03af_3bdf_48d4_bd36_1a65793be168)
         || InlineIsEqualGUID(v7, &GUID_2acad808_b2d4_452d_a407_91ff1ad167b2)
         || (v6 += 8LL, v10 == -1282703241)
         && v9[1] == *(_DWORD *)&GUID_b38b8077_1fc3_42a5_8cae_d40c2215055a.Data2
         && v9[2] == *(_DWORD *)GUID_b38b8077_1fc3_42a5_8cae_d40c2215055a.Data4
         && v9[3] == *(_DWORD *)&GUID_b38b8077_1fc3_42a5_8cae_d40c2215055a.Data4[4] )
  {
    *v5 = v6;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(v8, &GUID_2360c714_4bf1_4b26_ba65_9b21316127eb) )
  {
    *v11 = v12 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
