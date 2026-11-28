/*
 * XREFs of sub_18036EDF0 @ 0x18036EDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18036EEDC @ 0x18036EEDC (sub_18036EEDC.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036EDF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = sub_180370058(a1, a2, &v7);
  if ( v5 >= 0 )
    sub_18036EEDC(a1, *(unsigned int *)(v7 + 544), *(unsigned int *)(v7 + 536), a3);
  return (unsigned int)v5;
}
