/*
 * XREFs of sub_18036E0A0 @ 0x18036E0A0
 * Callers:
 *     sub_180376BA0 @ 0x180376BA0 (sub_180376BA0.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036E0A0(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( ((a4 | a3) & *(_DWORD *)(*(_QWORD *)(a1 - 64) + 16LL)) != (a4 | a3) || (a3 & a4) != 0 )
    return 2147942487LL;
  v8 = 0LL;
  result = sub_180370058(a1 - 176, a2, &v8);
  if ( (int)result >= 0 )
  {
    v7 = v8;
    *(_DWORD *)(v8 + 556) |= a3;
    *(_DWORD *)(v7 + 556) &= ~a4;
  }
  return result;
}
