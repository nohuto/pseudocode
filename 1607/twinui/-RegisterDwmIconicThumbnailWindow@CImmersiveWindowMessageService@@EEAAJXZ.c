/*
 * XREFs of ?RegisterDwmIconicThumbnailWindow@CImmersiveWindowMessageService@@EEAAJXZ @ 0x1801091E0
 * Callers:
 *     ?SubscribeToServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@@Z @ 0x18017FEF0 (-SubscribeToServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::RegisterDwmIconicThumbnailWindow(
        CImmersiveWindowMessageService *this)
{
  DwmpSetImmersiveIconicNotifyWindow(*((_QWORD *)this + 17));
  return 0LL;
}
