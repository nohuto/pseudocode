/*
 * XREFs of sub_18036A6C0 @ 0x18036A6C0
 * Callers:
 *     sub_180375A40 @ 0x180375A40 (sub_180375A40.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036A6C0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v5 = 0LL;
  result = sub_180370058(a1 - 176, a2, &v5);
  if ( (int)result >= 0 )
    *a3 = *(_DWORD *)(v5 + 556);
  return result;
}
