/*
 * XREFs of PciIsSameResource @ 0x1C00115EC
 * Callers:
 *     PciEarlyRestoreSkipAllowed @ 0x1C000E67C (PciEarlyRestoreSkipAllowed.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsSameResource(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r8
  unsigned int v3; // r11d
  __int64 v4; // r9
  char v5; // al

  v2 = (_DWORD *)(a1 + 12);
  v3 = 0;
  v4 = a2 - a1;
  while ( 1 )
  {
    v5 = *((_BYTE *)v2 - 12);
    if ( v5 != *((_BYTE *)v2 + v4 - 12) )
      return 0;
    if ( v5 == 1 || v5 == 3 )
      goto LABEL_7;
    if ( v5 == 7 )
    {
      if ( *(v2 - 1) != *(_DWORD *)((char *)v2 + a2 - a1 - 4) )
        return 0;
LABEL_7:
      if ( *v2 != *(_DWORD *)((char *)v2 + v4) || *(v2 - 2) != *(_DWORD *)((char *)v2 + v4 - 8) )
        return 0;
    }
    ++v3;
    v2 += 5;
    if ( v3 >= 6 )
      return *(_BYTE *)(a1 + 120) == *(_BYTE *)(a2 + 120)
          && *(_DWORD *)(a1 + 132) == *(_DWORD *)(a2 + 132)
          && *(_QWORD *)(a1 + 124) == *(_QWORD *)(a2 + 124);
  }
}
