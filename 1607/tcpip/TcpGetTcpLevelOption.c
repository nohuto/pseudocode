/*
 * XREFs of TcpGetTcpLevelOption @ 0x1C01354F8
 * Callers:
 *     TcpGetSockOptEndpoint @ 0x1C005D6CC (TcpGetSockOptEndpoint.c)
 *     TcpGetSockOptTcb @ 0x1C011F118 (TcpGetSockOptTcb.c)
 *     TcpGetSockOptListener @ 0x1C01242CC (TcpGetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTcpLevelOption(__int64 a1, unsigned int a2, int *a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned __int8 v5; // al
  char v6; // al
  char v7; // al
  __int64 v8; // kr00_8
  unsigned int v10; // r9d
  int v11; // eax
  unsigned __int8 v12; // al

  if ( a2 > 9 )
  {
    if ( a2 != 10 )
    {
      switch ( a2 )
      {
        case 0xBu:
          if ( a4 < 4 )
            return 3221225990LL;
          v11 = (*(unsigned __int8 *)(a1 + 31) >> 5) & 3;
          break;
        case 0xCu:
          if ( a4 < 4 )
            return 3221225990LL;
          v11 = *(_BYTE *)(a1 + 31) & 7;
          break;
        case 0xDu:
          if ( !a4 )
            return 3221225990LL;
          v12 = *(_BYTE *)(a1 + 34);
LABEL_51:
          v6 = v12 >> 4;
          goto LABEL_52;
        case 0xEu:
          goto LABEL_36;
        case 0xFu:
          if ( a4 )
          {
            v6 = *(_BYTE *)(a1 + 37);
            goto LABEL_52;
          }
          return 3221225990LL;
        default:
          return 3221225659LL;
      }
LABEL_38:
      *a3 = v11;
      goto LABEL_20;
    }
    if ( !a4 )
      return 3221225990LL;
    v12 = *(_BYTE *)(a1 + 32);
    goto LABEL_51;
  }
  switch ( a2 )
  {
    case 9u:
      if ( a4 )
      {
        v6 = *(_BYTE *)(a1 + 34) >> 3;
        goto LABEL_52;
      }
      return 3221225990LL;
    case 1u:
      if ( a4 )
      {
        v6 = *(_BYTE *)(a1 + 32) >> 6;
        goto LABEL_52;
      }
      return 3221225990LL;
    case 2u:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 33);
        goto LABEL_12;
      }
      return 3221225990LL;
    case 3u:
      if ( a4 < 4 )
        return 3221225990LL;
      v8 = 274877907LL * *(unsigned int *)(a1 + 4);
      goto LABEL_19;
  }
  if ( a2 != 5 )
  {
    switch ( a2 )
    {
      case 6u:
        if ( a4 )
        {
          v6 = *(_BYTE *)(a1 + 33);
          goto LABEL_52;
        }
        return 3221225990LL;
      case 7u:
        if ( a4 )
        {
          v7 = *(_BYTE *)(a1 + 32) >> 7;
LABEL_53:
          *(_BYTE *)a3 = v7;
          *a5 = 1LL;
          return 0LL;
        }
        return 3221225990LL;
      case 8u:
        if ( a4 )
        {
          v5 = *(_BYTE *)(a1 + 34);
LABEL_12:
          v6 = v5 >> 1;
LABEL_52:
          v7 = v6 & 1;
          goto LABEL_53;
        }
        return 3221225990LL;
    }
    return 3221225659LL;
  }
LABEL_36:
  if ( a4 < 4 )
    return 3221225990LL;
  v10 = *(_DWORD *)(a1 + 12);
  v11 = -1;
  if ( v10 == -1 )
    goto LABEL_38;
  if ( a2 != 5 )
  {
    *a3 = v10;
    goto LABEL_20;
  }
  v8 = 274877907LL * v10;
LABEL_19:
  *a3 = HIDWORD(v8) >> 6;
LABEL_20:
  *a5 = 4LL;
  return 0LL;
}
