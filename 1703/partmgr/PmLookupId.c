/*
 * XREFs of PmLookupId @ 0x1C00232BC
 * Callers:
 *     PmGetSnapshotData @ 0x1C0001B90 (PmGetSnapshotData.c)
 * Callees:
 *     memcmp @ 0x1C0008320 (memcmp.c)
 */

char __fastcall PmLookupId(__int64 a1, const void *a2, unsigned __int16 a3)
{
  unsigned int v3; // r14d
  __int64 v4; // rbx
  char v5; // di
  unsigned int v8; // esi
  int v9; // ecx

  v3 = *(_DWORD *)(a1 + 8);
  v4 = a1 + 12;
  v5 = 0;
  v8 = 0;
  if ( v3 )
  {
    while ( 1 )
    {
      if ( (*(_DWORD *)(v4 + 12) & 0xFFFFFFFD) == 0 )
      {
        v9 = *(_DWORD *)(v4 + 4);
        if ( ((unsigned int)(v9 - 1) <= 2 || v9 == 8)
          && *(_WORD *)(v4 + 8) == a3
          && !memcmp((const void *)(v4 + 16), a2, a3) )
        {
          break;
        }
      }
      ++v8;
      v4 += *(unsigned __int16 *)(v4 + 10);
      if ( v8 >= v3 )
        return v5;
    }
    return 1;
  }
  return v5;
}
