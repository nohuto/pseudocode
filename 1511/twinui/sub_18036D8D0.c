/*
 * XREFs of sub_18036D8D0 @ 0x18036D8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036D8D0(__int64 a1, __int64 a2, int a3)
{
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v5 = sub_180370058(a1 - 176, a2, &v8);
  if ( v5 < 0 )
  {
    *(_DWORD *)(v8 + 556) &= ~2u;
  }
  else
  {
    v6 = v8;
    *(_DWORD *)(v8 + 560) = a3;
    *(_DWORD *)(v6 + 556) |= 2u;
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
  return (unsigned int)v5;
}
