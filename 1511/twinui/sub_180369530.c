/*
 * XREFs of sub_180369530 @ 0x180369530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_180369530(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // edx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  *a3 = 0LL;
  v4 = sub_180370058(a1 - 176, a2, &v6);
  if ( v4 >= 0 )
  {
    if ( (*(_BYTE *)(v6 + 556) & 0x10) == 0 )
      v4 = -2147467259;
    if ( v4 >= 0 )
      *a3 = *(_QWORD *)(v6 + 572);
  }
  return (unsigned int)v4;
}
