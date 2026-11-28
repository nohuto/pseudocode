/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIVirtualDesktopItemElement@@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilterChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023460
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIVirtualDesktopItemElement@@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilterChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6340 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$Interface_ea_1801E6340.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIVirtualDesktopItemElement@@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilterChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6350 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$Interface_ea_1801E6350.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIVirtualDesktopItemElement@@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilterChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E6360 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$Interface_ea_1801E6360.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIVirtualDesktopItemElement@@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilterChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180023530 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCShrinkB.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIGlyphButtonHost@@U?$InterfaceList@UIVirtualDesktopItemElement@@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilterChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026D300 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIG_ea_18026D300.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  int CanCastTo; // ebx
  __int64 v7; // r8
  void (*v8)(void); // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
                  v4,
                  v5);
    if ( CanCastTo >= 0 )
    {
      v8 = *(void (**)(void))(**(_QWORD **)v7 + 8LL);
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef();
      else
        v8();
    }
  }
  return (unsigned int)CanCastTo;
}
