/*
 * XREFs of sub_18036D330 @ 0x18036D330
 * Callers:
 *     sub_180376250 @ 0x180376250 (sub_180376250.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036D330(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v5 = a3;
  if ( a3 < 4 )
  {
    result = sub_180370058(a1 - 176, a2, &v8);
    if ( (int)result >= 0 )
      *(_DWORD *)(v8 + 4 * v5 + 680) = a4;
  }
  else
  {
    result = 2147942487LL;
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
  return result;
}
