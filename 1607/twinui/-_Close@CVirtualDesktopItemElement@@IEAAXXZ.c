/*
 * XREFs of ?_Close@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18043246C
 * Callers:
 *     ?ButtonClicked@CVirtualDesktopItemElement@@UEAAXPEAUIGlyphButton@@@Z @ 0x180432030 (-ButtonClicked@CVirtualDesktopItemElement@@UEAAXPEAUIGlyphButton@@@Z.c)
 *     ?KeyDown@CVirtualDesktopItemElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1804321F0 (-KeyDown@CVirtualDesktopItemElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?v_OnClick@CVirtualDesktopItemElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1804330C0 (-v_OnClick@CVirtualDesktopItemElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputAr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180431768 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 */

void __fastcall CVirtualDesktopItemElement::_Close(CVirtualDesktopItemElement *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 97);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v2);
  AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,IVirtualDesktopItem>(
    (int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 98,
    (__int64) IVirtualDesktopNotification::`vcall'{32,{flat}},
    &v2);
}
