/*
 * XREFs of sub_18034C950 @ 0x18034C950
 * Callers:
 *     sub_18034B09C @ 0x18034B09C (sub_18034B09C.c)
 *     sub_18034B62C @ 0x18034B62C (sub_18034B62C.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_18034C950(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  __int64 v8; // rcx

  v5 = sub_180133374(a3, 0x10uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = a1 + 32LL * v5;
    if ( *(_DWORD *)v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *(_DWORD *)v8 == 1 && *(_QWORD *)(v8 + 8) == *(_QWORD *)v6 && *(_DWORD *)(v8 + 16) == *(_DWORD *)(v6 + 8) )
      return a1 + 32LL * v5;
    v5 = (v5 + 1) % a2;
  }
  if ( *(_DWORD *)v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return a1 + 32LL * v5;
}
