/*
 * XREFs of TcpGetSoLevelOption @ 0x1C0138FAC
 * Callers:
 *     TcpGetSockOptTcb @ 0x1C0124BF4 (TcpGetSockOptTcb.c)
 *     TcpGetSockOptListener @ 0x1C0128A54 (TcpGetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetSoLevelOption(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  char v6; // al
  unsigned __int8 v7; // al
  unsigned __int8 v8; // al
  char v9; // al
  unsigned int v10; // ecx

  if ( a3 <= 0x3002 )
  {
    if ( a3 == 12290 )
    {
      if ( a5 )
      {
        v6 = *(_BYTE *)(a1 + 34) >> 5;
        goto LABEL_46;
      }
      return (unsigned int)-1073741306;
    }
    if ( a3 == 4 )
    {
      if ( a5 )
      {
        v9 = *(_BYTE *)(a1 + 34) >> 7;
LABEL_47:
        *a4 = v9;
        *a6 = 1LL;
        return 0;
      }
      return (unsigned int)-1073741306;
    }
    if ( a3 != 8 )
    {
      if ( a3 != 16 )
      {
        if ( a3 != 256 )
        {
          if ( a3 == 4098 )
          {
            if ( a5 >= 4 )
            {
              *(_DWORD *)a4 = *(_DWORD *)a1;
              goto LABEL_11;
            }
            return (unsigned int)-1073741306;
          }
          if ( a3 == 8195 )
          {
            if ( a5 >= 4 )
            {
              *(_DWORD *)a4 = -1;
LABEL_11:
              *a6 = 4LL;
              return 0;
            }
            return (unsigned int)-1073741306;
          }
          return (unsigned int)-1073741637;
        }
        if ( a5 )
        {
          v6 = *(_BYTE *)(a1 + 34) >> 4;
LABEL_46:
          v9 = v6 & 1;
          goto LABEL_47;
        }
        return (unsigned int)-1073741306;
      }
      if ( !a5 )
        return (unsigned int)-1073741306;
      v7 = *(_BYTE *)(a1 + 35);
LABEL_45:
      v6 = v7 >> 6;
      goto LABEL_46;
    }
    if ( !a5 )
      return (unsigned int)-1073741306;
    v8 = *(_BYTE *)(a1 + 34);
LABEL_20:
    v6 = v8 >> 3;
    goto LABEL_46;
  }
  if ( a3 == 12291 )
  {
    if ( !a5 )
      return (unsigned int)-1073741306;
    v7 = *(_BYTE *)(a1 + 34);
    goto LABEL_45;
  }
  if ( a3 != 12292 )
  {
    if ( a3 == 12294 )
    {
      if ( a5 )
      {
        v6 = *(_BYTE *)(a1 + 36) >> 1;
        goto LABEL_46;
      }
      return (unsigned int)-1073741306;
    }
    if ( a3 != 12295 )
    {
      if ( a3 != -5 )
        return (unsigned int)-1073741637;
      if ( a5 )
      {
        v6 = *(_BYTE *)(a1 + 35);
        goto LABEL_46;
      }
      return (unsigned int)-1073741306;
    }
    if ( !a5 )
      return (unsigned int)-1073741306;
    v8 = *(_BYTE *)(a1 + 37);
    goto LABEL_20;
  }
  if ( a5 < 4 )
    return (unsigned int)-1073741306;
  v10 = 0;
  if ( a2 )
    *(_DWORD *)a4 = *a2;
  else
    *(_DWORD *)a4 = 0;
  *a6 = 4LL;
  return v10;
}
