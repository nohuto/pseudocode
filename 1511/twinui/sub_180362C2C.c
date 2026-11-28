/*
 * XREFs of sub_180362C2C @ 0x180362C2C
 * Callers:
 *     sub_1803629D8 @ 0x1803629D8 (sub_1803629D8.c)
 * Callees:
 *     sub_18004DEE8 @ 0x18004DEE8 (sub_18004DEE8.c)
 *     sub_18036119C @ 0x18036119C (sub_18036119C.c)
 *     sub_18036121C @ 0x18036121C (sub_18036121C.c)
 */

__int64 __fastcall sub_180362C2C(__int64 a1, const WCHAR *a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_18036119C(a1);
  if ( (int)result >= 0 )
  {
    result = sub_18036121C(a1);
    if ( (int)result >= 0 )
      return sub_18004DEE8(a2, *(_QWORD *)(a1 + 216), *(_QWORD *)(a1 + 232), a3);
  }
  return result;
}
