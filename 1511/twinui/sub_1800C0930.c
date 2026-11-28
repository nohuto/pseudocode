/*
 * XREFs of sub_1800C0930 @ 0x1800C0930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C0FC4 @ 0x1800C0FC4 (sub_1800C0FC4.c)
 */

__int64 __fastcall sub_1800C0930(__int64 a1, int a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = sub_1800C0FC4(a1 - 24);
  if ( (int)result >= 0 )
    *a3 = a2 != 0 ? 9 : 2;
  return result;
}
