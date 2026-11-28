/*
 * XREFs of sub_18036BA10 @ 0x18036BA10
 * Callers:
 *     sub_180375C70 @ 0x180375C70 (sub_180375C70.c)
 * Callees:
 *     sub_18036B574 @ 0x18036B574 (sub_18036B574.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036BA10(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v5 = sub_180370058(a1 - 176, a2, &v7);
  if ( v5 >= 0 )
    *a3 = sub_18036B574(*(_QWORD *)(a1 - 64) + *(unsigned int *)(v7 + 536), *(_DWORD *)(v7 + 540));
  return (unsigned int)v5;
}
