/*
 * XREFs of ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180574658
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1803F857C (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1803F89DC (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1803FADD0 (-_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1803FAEA0 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180574500 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall DUI_GetMouseEventAbsolutePos(
        struct DirectUI::Element *a1,
        const struct tagPOINT *a2,
        struct tagPOINT *a3)
{
  int ElementRootHWND; // r9d
  signed int LastError; // eax
  struct tagRECT hWnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  ElementRootHWND = DUI_GetElementRootHWND(a1, (HWND *)&hWnd);
  if ( ElementRootHWND >= 0 )
  {
    if ( GetWindowRect(*(HWND *)&hWnd.left, &Rect) )
    {
      ElementRootHWND = DirectUI::Element::GetRootRelativeBounds(a1, &hWnd);
      if ( ElementRootHWND >= 0 )
      {
        a3->x = Rect.left + hWnd.left + a2->x;
        a3->y = Rect.top + hWnd.top + a2->y;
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
