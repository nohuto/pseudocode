/*
 * XREFs of ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804A93AC
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802EAE98 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802EB2E8 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802ED790 (-_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802ED860 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1804A9268 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall DUI_GetMouseEventAbsolutePos(
        DirectUI::Element *pElement,
        const tagPOINT *pptRelative,
        tagPOINT *pptAbsolute)
{
  int ElementRootHWND; // r9d
  signed int LastError; // eax
  tagRECT rectRelative; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rectWindow; // [rsp+30h] [rbp-28h] BYREF

  *pptAbsolute = 0LL;
  ElementRootHWND = DUI_GetElementRootHWND(pElement, (HWND__ **)&rectRelative);
  if ( ElementRootHWND >= 0 )
  {
    if ( GetWindowRect(*(HWND *)&rectRelative.left, &rectWindow) )
    {
      ElementRootHWND = DirectUI::Element::GetRootRelativeBounds(pElement, &rectRelative);
      if ( ElementRootHWND >= 0 )
      {
        pptAbsolute->x = rectWindow.left + rectRelative.left + pptRelative->x;
        pptAbsolute->y = rectWindow.top + rectRelative.top + pptRelative->y;
      }
    }
    else
    {
      LastError = GetLastError();
      ElementRootHWND = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return (unsigned int)ElementRootHWND;
}
