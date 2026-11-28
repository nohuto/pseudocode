/*
 * XREFs of sub_1803E5AF0 @ 0x1803E5AF0
 * Callers:
 *     sub_1803E5BBC @ 0x1803E5BBC (sub_1803E5BBC.c)
 *     sub_1803E5F20 @ 0x1803E5F20 (sub_1803E5F20.c)
 * Callees:
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

UINT64 __fastcall sub_1803E5AF0(__int64 a1, UINT32 a2)
{
  LONGLONG v4; // rbx
  __int64 v5; // r9
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]
  LARGE_INTEGER v9; // [rsp+90h] [rbp+8h] BYREF

  QueryPerformanceCounter(&v9);
  v4 = 1000000 * v9.QuadPart / *(_QWORD *)(a1 + 128);
  if ( GetPointerInfo(a2, &pointerInfo) )
    return pointerInfo.PerformanceCount;
  sub_18022C430((int)retaddr, 280, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp", v5);
  return v4;
}
