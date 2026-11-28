/*
 * XREFs of CanCallerAccessCacheEntry @ 0x1C00556F0
 * Callers:
 *     EfsFindInCache @ 0x1C0221BA0 (EfsFindInCache.c)
 * Callees:
 *     <none>
 */

char __fastcall CanCallerAccessCacheEntry(__int64 a1, char a2, __int64 a3, char a4)
{
  unsigned int v6; // esi
  unsigned int v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // ebp

  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 || (a2 & 1) == 0 )
    return 1;
  if ( (*(_BYTE *)(a3 + 8) & 1) == 0 && (a4 & 1) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    v7 = *(_DWORD *)(a3 + 4);
    if ( v6 >= v7 )
    {
      v8 = 0;
      if ( v7 )
      {
        while ( 1 )
        {
          v9 = 0;
          if ( !v6 )
            break;
          while ( !RtlEqualUnicodeString(
                     (PCUNICODE_STRING)(a1 + 16 * (v9 + 1LL)),
                     (PCUNICODE_STRING)(a3 + 16 * (v8 + 1LL)),
                     0) )
          {
            if ( ++v9 >= v6 )
              return 0;
          }
          if ( ++v8 >= v7 )
            return 1;
        }
        return 0;
      }
      return 1;
    }
  }
  return 0;
}
