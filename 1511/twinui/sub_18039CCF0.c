/*
 * XREFs of sub_18039CCF0 @ 0x18039CCF0
 * Callers:
 *     sub_18039DAE8 @ 0x18039DAE8 (sub_18039DAE8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18039CCF0(_QWORD *a1)
{
  char v1; // dl
  __int64 v2; // rax

  v1 = 0;
  if ( !*(_BYTE *)(*(a1 - 7) + 24LL) && !*(_DWORD *)(a1[17] + 40LL) )
  {
    v2 = a1[18];
    if ( !*(_BYTE *)(v2 + 33) && !*(_BYTE *)(v2 + 34) && !*(_BYTE *)(a1[19] + 81LL) )
      return *(_BYTE *)(a1[13] + 49LL) == 0;
  }
  return v1;
}
