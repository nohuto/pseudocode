/*
 * XREFs of ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x180387AC8
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x18037D560 (-AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z.c)
 *     ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x180385330 (-SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x18038869C (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CAppInstanceView::_IsVisible(CAppInstanceView *this)
{
  IHostedApplicationBridgeWindow *ptr; // rcx
  char v2; // bl

  ptr = this->_spBridge.ptr_;
  v2 = 0;
  if ( ptr )
    return ptr->IsApplicationVisible(ptr) != 0;
  return v2;
}
