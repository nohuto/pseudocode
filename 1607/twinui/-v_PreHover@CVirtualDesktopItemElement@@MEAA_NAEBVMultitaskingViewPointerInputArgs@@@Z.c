/*
 * XREFs of ?v_PreHover@CVirtualDesktopItemElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1804332A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180431768 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 */

char __fastcall CVirtualDesktopItemElement::v_PreHover(
        CVirtualDesktopItemElement *this,
        const struct MultitaskingViewPointerInputArgs *a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 908)
    || (*(unsigned __int8 (__fastcall **)(CVirtualDesktopItemElement *, const struct MultitaskingViewPointerInputArgs *))(*(_QWORD *)this + 344LL))(
         this,
         a2) )
  {
    return 0;
  }
  v4 = *((_QWORD *)this + 97);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v4);
  AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,IVirtualDesktopItem>(
    (int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 98,
    (__int64) Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs::`vcall'{48,{flat}},
    &v4);
  return 1;
}
