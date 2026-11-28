/*
 * XREFs of IsBadLocaleName @ 0x18006BDB4
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     IsAppCompatBadLocaleName @ 0x18006BEF0 (IsAppCompatBadLocaleName.c)
 */

__int64 __fastcall IsBadLocaleName(__int16 *a1)
{
  unsigned __int64 v1; // r15
  __int16 *v2; // r10
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // ebx
  int v7; // esi
  int v8; // ebp
  int v9; // edi
  __int16 v11; // cx
  unsigned int v12; // r11d

  v1 = (unsigned __int64)(a1 + 85);
  v2 = a1;
  LODWORD(v3) = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    v11 = *v2++;
    if ( (unsigned __int64)v2 > v1 )
      return 1LL;
    if ( v11 != 45 && v11 != 95 && v11 )
    {
      if ( (unsigned __int16)(v11 - 97) > 0x19u && (unsigned __int16)(v11 - 65) > 0x19u )
      {
        if ( (unsigned __int16)(v11 - 48) > 9u )
          return 1LL;
        v5 = 1LL;
      }
      else
      {
        v4 = 1LL;
      }
      goto LABEL_9;
    }
    if ( !(_DWORD)v3 )
      return 1LL;
    if ( (_DWORD)v3 == 1 && (_DWORD)v4 == 1 && v11 || v9 == 1 )
    {
      v6 = 1;
    }
    else if ( v6 != 1 )
    {
      if ( v7 )
      {
        if ( (_DWORD)v3 != 2 || (_DWORD)v4 != 1 )
        {
          if ( (_DWORD)v3 != 3 )
          {
LABEL_36:
            if ( (_DWORD)v3 != 4 || !(_DWORD)v4 || (_DWORD)v5 == 1 || v8 == 1 )
              return 1LL;
            v8 = 1;
            goto LABEL_24;
          }
          if ( (_DWORD)v5 != 1 )
            return 1LL;
        }
        if ( (_DWORD)v5 == (_DWORD)v4 )
          goto LABEL_36;
        v9 = 1;
      }
      else
      {
        if ( (unsigned int)(v3 - 2) > 1 || (_DWORD)v5 == 1 || (_DWORD)v4 != 1 )
          return 1LL;
        v7 = 1;
      }
    }
LABEL_24:
    if ( v11 == 95 && !v9 && !v6 )
      return 1LL;
    LODWORD(v3) = -1;
    v4 = 0LL;
    v5 = 0LL;
LABEL_9:
    v3 = (unsigned int)(v3 + 1);
    if ( (int)v3 > 8 )
      return 1LL;
    if ( !v11 )
    {
      LOBYTE(v12) = (unsigned int)IsAppCompatBadLocaleName(a1, v3, v4, v5) != 0;
      return v12;
    }
  }
}
