/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009C8B0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E68F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Detail_ea_1801E68F0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6900 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Detail_ea_1801E6900.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6910 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Detail_ea_1801E6910.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6920 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Detail_ea_1801E6920.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6930 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Detail_ea_1801E6930.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6940 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Detail_ea_1801E6940.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6950 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Detail_ea_1801E6950.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6960 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Detail_ea_1801E6960.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6970 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Detail_ea_1801E6970.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIInvokeProvider@@U?$InterfaceList@UISelectionProvider@@U?$InterfaceList@UISelectionItemProvider@@U?$InterfaceList@UIScrollProvider@@U?$InterfaceList@UIScrollItemProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009ECE0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIRawElem.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  int CanCastTo; // edi
  __int64 v9; // rsi

  *a3 = 0LL;
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    if ( *(_DWORD *)a2 == -1599587927
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4[4]
      || InlineIsEqualGUID(v5, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c) )
    {
      *v6 = a1;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IInvokeProvider,Microsoft::WRL::Details::InterfaceList<ISelectionProvider,Microsoft::WRL::Details::InterfaceList<ISelectionItemProvider,Microsoft::WRL::Details::InterfaceList<IScrollProvider,Microsoft::WRL::Details::InterfaceList<IScrollItemProvider,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
                    a1 + 8,
                    a2);
    }
    if ( CanCastTo >= 0
      || ((v9 = a1 + 64, *(_DWORD *)a2 != -1317183097)
       || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data2
       || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4
       || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4[4]
        ? (*(_DWORD *)a2 != -802864655
        || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data2
        || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4
        || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4[4]
         ? (CanCastTo = -2147467262)
         : (CanCastTo = 0, *v6 = v9 + 8))
        : (*v6 = v9, CanCastTo = 0),
          CanCastTo >= 0) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    }
    return (unsigned int)CanCastTo;
  }
}
