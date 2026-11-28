/*
 * XREFs of ?s_BrightnessChangeCallback@CHardwareButtonFlyout@@CAXPEAX@Z @ 0x18049DA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHardwareButtonFlyout::s_BrightnessChangeCallback(HWND pCallbackContext)
{
  if ( pCallbackContext )
    PostMessageW(pCallbackContext, 0x40Bu, 0LL, 0LL);
}
