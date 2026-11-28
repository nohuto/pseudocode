/*
 * XREFs of ?UpdateTouchpadDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z @ 0x1804249C4
 * Callers:
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x1804248C0 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::UpdateTouchpadDimensions(
        MultitaskingViewGestureHandler *this,
        UINT32 a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-39h] BYREF
  RECT displayRect; // [rsp+80h] [rbp+27h] BYREF
  RECT pointerDeviceRect; // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !GetPointerInfo(a2, &pointerInfo) )
  {
    v4 = 246LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v3);
  }
  *(_QWORD *)&displayRect.left = 0LL;
  *(_QWORD *)&displayRect.right = 0LL;
  pointerDeviceRect = 0LL;
  if ( !GetPointerDeviceRects(pointerInfo.sourceDevice, &pointerDeviceRect, &displayRect) )
  {
    v4 = 252LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v3);
  }
  displayRect.left = pointerDeviceRect.right - pointerDeviceRect.left;
  displayRect.top = pointerDeviceRect.bottom - pointerDeviceRect.top;
  *((_QWORD *)this + 9) = *(_QWORD *)&displayRect.left;
  return 0LL;
}
