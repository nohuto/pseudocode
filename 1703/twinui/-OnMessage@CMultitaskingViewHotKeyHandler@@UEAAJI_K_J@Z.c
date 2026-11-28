/*
 * XREFs of ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z @ 0x1800D2170
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1800D21AC (-_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x1800D2388 (-IsDesktopInputContext@@YA_NXZ.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::OnMessage(
        CMultitaskingViewHotKeyHandler *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 __formal)
{
  IMMERSIVE_HOT_KEY_ID v4; // ebx

  v4 = (int)wParam;
  if ( (unsigned int)(wParam - 43) <= 5 && IsDesktopInputContext() )
    CMultitaskingViewHotKeyHandler::_OnAltTab((CMultitaskingViewHotKeyHandler *)((char *)this - 8), v4);
  return 0LL;
}
