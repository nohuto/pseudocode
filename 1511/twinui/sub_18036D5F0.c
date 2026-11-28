/*
 * XREFs of sub_18036D5F0 @ 0x18036D5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036D5F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h]

  v7 = a3;
  v6 = 0LL;
  result = sub_180370058(a1 - 176, a2, &v6);
  if ( (int)result >= 0 )
  {
    v5 = v6;
    *(_QWORD *)(v6 + 572) = v7;
    *(_DWORD *)(v5 + 556) |= 0x10u;
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
  return result;
}
