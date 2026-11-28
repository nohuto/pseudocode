/*
 * XREFs of sub_1803D40FC @ 0x1803D40FC
 * Callers:
 *     sub_1803D7290 @ 0x1803D7290 (sub_1803D7290.c)
 *     sub_1803DB6C0 @ 0x1803DB6C0 (sub_1803DB6C0.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1803DA980 @ 0x1803DA980 (sub_1803DA980.c)
 */

__int64 __fastcall sub_1803D40FC(__int64 a1, _QWORD *a2)
{
  LPVOID v4; // rax
  __int64 result; // rax
  __int64 v6; // rcx

  v4 = sub_1800CB590();
  result = sub_1800C8618((__int64)v4);
  if ( (_BYTE)result )
  {
    sub_1800CB590();
    return sub_1803DA980(v6, a1, *a2);
  }
  return result;
}
