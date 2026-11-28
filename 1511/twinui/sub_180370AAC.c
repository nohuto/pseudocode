/*
 * XREFs of sub_180370AAC @ 0x180370AAC
 * Callers:
 *     sub_18036BA80 @ 0x18036BA80 (sub_18036BA80.c)
 *     sub_18036EE50 @ 0x18036EE50 (sub_18036EE50.c)
 *     sub_180370604 @ 0x180370604 (sub_180370604.c)
 * Callees:
 *     sub_18036EC50 @ 0x18036EC50 (sub_18036EC50.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_180370AAC(_DWORD *a1, __int64 a2, int a3)
{
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( (int)sub_180370058((__int64)a1, a2, &v6) < 0 )
    return 0LL;
  else
    return a3 * (unsigned int)sub_18036EC50(a1, *(_DWORD *)(v6 + 544));
}
