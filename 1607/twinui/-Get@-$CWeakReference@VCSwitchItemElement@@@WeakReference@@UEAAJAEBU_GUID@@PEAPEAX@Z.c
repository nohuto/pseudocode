/*
 * XREFs of ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B1EF0
 * Callers:
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800A6D30 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?Repaint@CGlyphButtonElement@@UEAAXXZ @ 0x1800B1690 (-Repaint@CGlyphButtonElement@@UEAAXXZ.c)
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800B1C58 (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A5D54 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WeakReference::CWeakReference<CSwitchItemElement>::Get(
        __int64 a1,
        _DWORD *a2,
        __int64 (****a3)(void))
{
  __int64 (***v3)(void); // rcx
  __int64 (*v4)(void); // rax
  int CanCastTo; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 (****)(void))(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  v4 = **v3;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    *a3 = 0LL;
    if ( !*a2
      && a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a3 = v3;
      ((void (__fastcall *)(__int64 (***)(void)))(*v3)[1])(v3);
      CanCastTo = 0;
    }
    else
    {
      if ( *a2 == 1138479776
        && a2[1] == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
        && a2[2] == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
        && a2[3] == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4]
        || *a2 == 196430241
        && a2[1] == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data2
        && a2[2] == *(_DWORD *)GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4
        && a2[3] == *(_DWORD *)&GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d.Data4[4] )
      {
        *a3 = v3;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      (__int64)(v3 + 25),
                      a2,
                      a3);
        if ( CanCastTo < 0 )
          goto LABEL_11;
      }
      ((void (__fastcall *)(__int64 (***)(void)))(**a3)[1])(*a3);
    }
  }
  else
  {
    CanCastTo = v4();
  }
LABEL_11:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)CanCastTo,
      v7);
  return (unsigned int)CanCastTo;
}
