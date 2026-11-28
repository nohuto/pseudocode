/*
 * XREFs of sub_1802CA304 @ 0x1802CA304
 * Callers:
 *     sub_18032EF70 @ 0x18032EF70 (sub_18032EF70.c)
 *     sub_1803978F0 @ 0x1803978F0 (sub_1803978F0.c)
 *     sub_18039AF10 @ 0x18039AF10 (sub_18039AF10.c)
 *     sub_18039B060 @ 0x18039B060 (sub_18039B060.c)
 *     sub_18039B6B0 @ 0x18039B6B0 (sub_18039B6B0.c)
 * Callees:
 *     sub_1802C91D0 @ 0x1802C91D0 (sub_1802C91D0.c)
 *     sub_1802C9814 @ 0x1802C9814 (sub_1802C9814.c)
 */

__int64 __fastcall sub_1802CA304(_BYTE *a1, char a2)
{
  _QWORD *v3; // rcx
  __int64 result; // rax

  if ( a1[110] != a2 )
  {
    a1[110] = a2;
    v3 = a1 + 72;
    if ( a2 )
    {
      return sub_1802C9158(v3, (__int64)a1);
    }
    else
    {
      sub_1802C91D0(v3, (__int64)a1);
      return sub_1802C9814(a1);
    }
  }
  return result;
}
