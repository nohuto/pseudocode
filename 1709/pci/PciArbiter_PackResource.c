/*
 * XREFs of PciArbiter_PackResource @ 0x1C0045EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_PackResource(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r9

  v3 = *(_BYTE *)(a1 + 1);
  if ( v3 == 3 )
  {
    if ( (*(_BYTE *)(a1 + 4) & 0x44) == 0x40 )
      goto LABEL_8;
  }
  else if ( v3 != 7 )
  {
LABEL_3:
    if ( v3 != 1 || *(char *)(a1 + 4) >= 0 )
      goto LABEL_5;
    goto LABEL_8;
  }
  if ( (*(_BYTE *)(a1 + 4) & 0x44) != 0x44 )
    goto LABEL_3;
LABEL_8:
  if ( !*(_DWORD *)(a1 + 8) )
  {
    *(_BYTE *)a3 = 0;
    goto LABEL_6;
  }
LABEL_5:
  *(_BYTE *)a3 = v3;
LABEL_6:
  *(_WORD *)(a3 + 2) = *(_WORD *)(a1 + 4);
  *(_BYTE *)(a3 + 1) = *(_BYTE *)(a1 + 2);
  *(_QWORD *)(a3 + 4) = a2;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 8);
  return 0LL;
}
