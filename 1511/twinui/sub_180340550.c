/*
 * XREFs of sub_180340550 @ 0x180340550
 * Callers:
 *     sub_180340C48 @ 0x180340C48 (sub_180340C48.c)
 *     sub_180340DAC @ 0x180340DAC (sub_180340DAC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180340B04 @ 0x180340B04 (sub_180340B04.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

__int64 __fastcall sub_180340550(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 result; // rax

  a1[3] = 0LL;
  a1[6] = 0LL;
  sub_180340B04(a1);
  v4 = a1[4];
  if ( v4 )
    sub_1805B7F10(v4, v2, v3);
  sub_180008184(a1 + 5);
  result = -1LL;
  a1[7] = -1LL;
  a1[8] = -1LL;
  return result;
}
