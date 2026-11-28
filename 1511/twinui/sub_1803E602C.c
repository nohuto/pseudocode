/*
 * XREFs of sub_1803E602C @ 0x1803E602C
 * Callers:
 *     sub_1803E5F20 @ 0x1803E5F20 (sub_1803E5F20.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803E602C(__int64 a1, UINT32 a2)
{
  int v3; // r9d
  int v4; // edx
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-39h] BYREF
  RECT pointerDeviceRect; // [rsp+80h] [rbp+27h] BYREF
  RECT displayRect; // [rsp+90h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !GetPointerInfo(a2, &pointerInfo) )
  {
    v4 = 238;
    return sub_180047FCC(
             (int)retaddr,
             v4,
             (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v3);
  }
  *(_QWORD *)&displayRect.left = 0LL;
  *(_QWORD *)&displayRect.right = 0LL;
  pointerDeviceRect = 0LL;
  if ( !GetPointerDeviceRects(pointerInfo.sourceDevice, &pointerDeviceRect, &displayRect) )
  {
    v4 = 244;
    return sub_180047FCC(
             (int)retaddr,
             v4,
             (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v3);
  }
  displayRect.left = pointerDeviceRect.right - pointerDeviceRect.left;
  displayRect.top = pointerDeviceRect.bottom - pointerDeviceRect.top;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)&displayRect.left;
  return 0LL;
}
