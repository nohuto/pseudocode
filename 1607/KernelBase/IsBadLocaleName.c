/*
 * XREFs of IsBadLocaleName @ 0x180067C00
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     IsNlsSqmOptedIn @ 0x18001E85C (IsNlsSqmOptedIn.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     NlsSqmUnspecifiedLocaleName @ 0x1800AD1B8 (NlsSqmUnspecifiedLocaleName.c)
 */

__int64 __fastcall IsBadLocaleName(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // r14
  unsigned __int16 *v2; // r10
  int v3; // edx
  int v4; // r8d
  int v5; // r9d
  int v6; // r11d
  int v7; // esi
  int v8; // ebp
  int v9; // edi
  __int16 v11; // cx

  v1 = a1 + 85;
  v2 = a1;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  do
  {
    v11 = *v2++;
    if ( v2 > v1 )
      return 1LL;
    if ( v11 != 45 && v11 != 95 && v11 )
    {
      if ( (unsigned __int16)(v11 - 97) > 0x19u && (unsigned __int16)(v11 - 65) > 0x19u )
      {
        if ( (unsigned __int16)(v11 - 48) > 9u )
          return 1LL;
        v5 = 1;
      }
      else
      {
        v4 = 1;
      }
      goto LABEL_9;
    }
    if ( !v3 )
      return 1LL;
    if ( v3 == 1 && v4 == 1 && v11 || v9 == 1 )
    {
      v6 = 1;
    }
    else if ( v6 != 1 )
    {
      if ( v7 )
      {
        if ( v3 != 2 || v4 != 1 )
        {
          if ( v3 != 3 )
          {
LABEL_39:
            if ( v3 != 4 || !v4 || v5 == 1 || v8 == 1 )
              return 1LL;
            v8 = 1;
            goto LABEL_27;
          }
          if ( v5 != 1 )
            return 1LL;
        }
        if ( v5 == v4 )
          goto LABEL_39;
        v9 = 1;
      }
      else
      {
        if ( (unsigned int)(v3 - 2) > 1 || v5 == 1 || v4 != 1 )
          return 1LL;
        v7 = 1;
      }
    }
LABEL_27:
    if ( v11 == 95 && !v9 && !v6 )
      return 1LL;
    v3 = -1;
    v4 = 0;
    v5 = 0;
LABEL_9:
    if ( ++v3 > 8 )
      return 1LL;
  }
  while ( v11 );
  if ( !(unsigned int)NlsCompareInvariantNoCase(a1, L"x-none", 7) )
    return 1LL;
  if ( (unsigned int)IsNlsSqmOptedIn() )
    NlsSqmUnspecifiedLocaleName(a1);
  return 0LL;
}
