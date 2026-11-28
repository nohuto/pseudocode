/*
 * XREFs of sub_18055E408 @ 0x18055E408
 * Callers:
 *     sub_180554410 @ 0x180554410 (sub_180554410.c)
 *     sub_180567874 @ 0x180567874 (sub_180567874.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055E408(__int64 a1, __int64 a2, int a3, int a4, int *a5)
{
  int v5; // r10d
  int v6; // ebx
  int v7; // r11d

  v5 = 0;
  if ( *(_WORD *)a1 == *(_WORD *)a2 )
  {
    v6 = 0;
    v7 = 0;
    if ( *(_WORD *)a1 == 19 )
    {
      LOBYTE(v6) = (*(_DWORD *)(a1 + 8) & *(_DWORD *)(a2 + 8)) != 0;
      LOBYTE(v7) = (*(_DWORD *)(a1 + 8) & *(_DWORD *)(a2 + 8)) == *(_DWORD *)(a1 + 8);
    }
    if ( a3 == 3 )
      v7 = v6;
    if ( v7 )
    {
      if ( a4 )
        goto LABEL_11;
      goto LABEL_10;
    }
  }
  if ( a4 )
LABEL_10:
    v5 = 1;
LABEL_11:
  *a5 = v5;
  return 0LL;
}
