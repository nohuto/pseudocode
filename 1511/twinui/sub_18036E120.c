/*
 * XREFs of sub_18036E120 @ 0x18036E120
 * Callers:
 *     sub_180376C40 @ 0x180376C40 (sub_180376C40.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036E120(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5)
{
  int v5; // ebx
  __int64 v7; // rsi
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v5 = a5;
  v7 = a3;
  if ( ((a5 | a4) & *(_DWORD *)(*(_QWORD *)(a1 - 64) + 16LL)) != (a5 | a4) || (a4 & a5) != 0 )
    return 2147942487LL;
  v10 = 0LL;
  result = sub_180370058(a1 - 176, a2, &v10);
  if ( (int)result >= 0 )
  {
    v9 = v10;
    *(_DWORD *)(v10 + 4 * v7 + 568) |= a4;
    *(_DWORD *)(v9 + 4 * v7 + 568) &= ~v5;
  }
  return result;
}
