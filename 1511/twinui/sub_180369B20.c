/*
 * XREFs of sub_180369B20 @ 0x180369B20
 * Callers:
 *     sub_180375500 @ 0x180375500 (sub_180375500.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180373840 @ 0x180373840 (sub_180373840.c)
 */

__int64 __fastcall sub_180369B20(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // eax
  unsigned int v5; // edx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = sub_180370058(a1 - 176, a2, &v7);
  v5 = v4;
  if ( v4 >= 0 )
    *a3 = sub_180373840(*(unsigned int *)(v7 + 552), (unsigned int)v4);
  return v5;
}
