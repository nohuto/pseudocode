/*
 * XREFs of sub_18036A710 @ 0x18036A710
 * Callers:
 *     sub_180375AC0 @ 0x180375AC0 (sub_180375AC0.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036A710(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0;
  v7 = 0LL;
  v5 = a3;
  result = sub_180370058(a1 - 176, a2, &v7);
  if ( (int)result >= 0 )
    *a4 = *(_DWORD *)(v7 + 4 * v5 + 568);
  return result;
}
