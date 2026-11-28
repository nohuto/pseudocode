/*
 * XREFs of CanCallerAccessCacheEntry @ 0x1C0052100
 * Callers:
 *     EfsFindInCache @ 0x1C0212C20 (EfsFindInCache.c)
 * Callees:
 *     <none>
 */

char __fastcall CanCallerAccessCacheEntry(__int64 a1, char a2, __int64 a3, char a4)
{
  unsigned int v5; // esi
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  unsigned int v9; // edi

  v5 = *(_DWORD *)(a3 + 4);
  v7 = *(_DWORD *)(a1 + 4);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 || (a2 & 1) == 0 )
    return 1;
  if ( (*(_BYTE *)(a3 + 8) & 1) == 0 && (a4 & 1) != 0 && v7 >= v5 )
  {
    v8 = 0;
    if ( v5 )
    {
      while ( 1 )
      {
        v9 = 0;
        if ( !v7 )
          break;
        while ( !RtlEqualUnicodeString(
                   (PCUNICODE_STRING)(a1 + 16 * (v9 + 1LL)),
                   (PCUNICODE_STRING)(a3 + 16 * (v8 + 1LL)),
                   0) )
        {
          if ( ++v9 >= v7 )
            return 0;
        }
        if ( ++v8 >= v5 )
          return 1;
      }
      return 0;
    }
    return 1;
  }
  return 0;
}
