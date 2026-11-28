/*
 * XREFs of sub_18036DC00 @ 0x18036DC00
 * Callers:
 *     sub_180372290 @ 0x180372290 (sub_180372290.c)
 *     sub_1803768F0 @ 0x1803768F0 (sub_1803768F0.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036DC00(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v5 = a3;
  if ( a3 < 4 )
  {
    result = sub_180370058(a1 - 176, a2, &v9);
    if ( (int)result >= 0 )
    {
      v8 = v9;
      *(_DWORD *)(v9 + 4 * v5 + 584) = a4;
      *(_DWORD *)(v8 + 4 * v5 + 568) |= 1u;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
  return result;
}
