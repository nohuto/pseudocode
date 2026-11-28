/*
 * XREFs of CanCallerAccessCacheEntry @ 0x1C00518CC
 * Callers:
 *     EfsFindInCache @ 0x1C02073DC (EfsFindInCache.c)
 * Callees:
 *     <none>
 */

char __fastcall CanCallerAccessCacheEntry(__int64 a1, char a2, __int64 a3, char a4)
{
  __int64 v4; // r12
  unsigned int v5; // ebp
  unsigned int v7; // esi
  unsigned int v8; // ebx
  unsigned int v9; // edi

  v4 = a1 + 16;
  v5 = *(_DWORD *)(a1 + 4);
  v7 = *(_DWORD *)(a3 + 4);
  if ( (*(_BYTE *)(a1 + 8) & 1) == 0 && (a2 & 1) != 0 )
  {
    if ( (*(_BYTE *)(a3 + 8) & 1) != 0 || (a4 & 1) == 0 || v5 < v7 )
      return 0;
    v8 = 0;
    if ( v7 )
    {
      while ( 1 )
      {
        v9 = 0;
        if ( !v5 )
          break;
        while ( !RtlEqualUnicodeString((PCUNICODE_STRING)(v4 + 16LL * v9), (PCUNICODE_STRING)(a3 + 16 + 16LL * v8), 0) )
        {
          if ( ++v9 >= v5 )
            return 0;
        }
        if ( ++v8 >= v7 )
          return 1;
      }
      return 0;
    }
  }
  return 1;
}
