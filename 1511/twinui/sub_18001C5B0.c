/*
 * XREFs of sub_18001C5B0 @ 0x18001C5B0
 * Callers:
 *     sub_180018AFC @ 0x180018AFC (sub_180018AFC.c)
 * Callees:
 *     sub_18001C628 @ 0x18001C628 (sub_18001C628.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 */

__int64 __fastcall sub_18001C5B0(int *a1, int a2, int a3, LPCWSTR *a4, _QWORD *a5)
{
  __int64 v9; // rax
  __int64 result; // rax
  int v11; // ecx

  v9 = sub_1800C769C();
  result = sub_1800C8618(v9);
  if ( (_BYTE)result )
  {
    sub_1800C769C();
    return sub_18001C628(v11, *a1, a2, a3, *a4, *a5);
  }
  return result;
}
