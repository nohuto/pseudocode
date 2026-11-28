/*
 * XREFs of sub_18036ECF0 @ 0x18036ECF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036ECF0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  result = sub_180370058(a1, a2, &v3);
  if ( (int)result >= 0 )
    *(_DWORD *)(v3 + 556) = 0;
  return result;
}
