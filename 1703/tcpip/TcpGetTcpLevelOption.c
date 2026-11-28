/*
 * XREFs of TcpGetTcpLevelOption @ 0x1C01327DC
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0009260 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 *     TcpGetSockOptTcb @ 0x1C011D72C (TcpGetSockOptTcb.c)
 *     TcpGetSockOptListener @ 0x1C0123764 (TcpGetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTcpLevelOption(__int64 a1, unsigned int a2, _BYTE *a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned __int8 v5; // al
  char v6; // al
  char v7; // al
  __int64 v8; // kr00_8
  int v10; // eax
  unsigned int v11; // r9d
  unsigned __int8 v12; // al

  if ( a2 > 9 )
  {
    switch ( a2 )
    {
      case 0xAu:
        if ( !a4 )
          return 3221225990LL;
        v12 = *(_BYTE *)(a1 + 33);
        break;
      case 0xBu:
        if ( a4 < 4 )
          return 3221225990LL;
        v10 = (*(unsigned __int8 *)(a1 + 32) >> 5) & 3;
        goto LABEL_37;
      case 0xCu:
        if ( a4 < 4 )
          return 3221225990LL;
        v10 = *(_BYTE *)(a1 + 32) & 7;
        goto LABEL_37;
      case 0xDu:
        if ( !a4 )
          return 3221225990LL;
        v12 = *(_BYTE *)(a1 + 35);
        break;
      case 0xEu:
        goto LABEL_40;
      case 0xFu:
        if ( a4 )
        {
          v6 = *(_BYTE *)(a1 + 38);
          goto LABEL_55;
        }
        return 3221225990LL;
      case 0x10u:
        if ( a4 < 4 )
          return 3221225990LL;
        v10 = *(unsigned __int8 *)(a1 + 31);
        goto LABEL_37;
      default:
        return 3221225659LL;
    }
    v6 = v12 >> 4;
    goto LABEL_55;
  }
  switch ( a2 )
  {
    case 9u:
      if ( a4 )
      {
        v6 = *(_BYTE *)(a1 + 35) >> 3;
        goto LABEL_55;
      }
      return 3221225990LL;
    case 1u:
      if ( a4 )
      {
        v6 = *(_BYTE *)(a1 + 33) >> 6;
        goto LABEL_55;
      }
      return 3221225990LL;
    case 2u:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 34);
        goto LABEL_12;
      }
      return 3221225990LL;
  }
  if ( a2 != 3 )
  {
    if ( a2 != 5 )
    {
      switch ( a2 )
      {
        case 6u:
          if ( a4 )
          {
            v6 = *(_BYTE *)(a1 + 34);
            goto LABEL_55;
          }
          return 3221225990LL;
        case 7u:
          if ( a4 )
          {
            v7 = *(_BYTE *)(a1 + 33) >> 7;
LABEL_56:
            *a3 = v7;
            *a5 = 1LL;
            return 0LL;
          }
          return 3221225990LL;
        case 8u:
          if ( a4 )
          {
            v5 = *(_BYTE *)(a1 + 35);
LABEL_12:
            v6 = v5 >> 1;
LABEL_55:
            v7 = v6 & 1;
            goto LABEL_56;
          }
          return 3221225990LL;
      }
      return 3221225659LL;
    }
LABEL_40:
    if ( a4 < 4 )
      return 3221225990LL;
    v11 = *(_DWORD *)(a1 + 12);
    v10 = -1;
    if ( v11 != -1 )
    {
      if ( a2 != 5 )
      {
        *(_DWORD *)a3 = v11;
        goto LABEL_20;
      }
      v8 = 274877907LL * v11;
      goto LABEL_19;
    }
LABEL_37:
    *(_DWORD *)a3 = v10;
    goto LABEL_20;
  }
  if ( a4 < 4 )
    return 3221225990LL;
  v8 = 274877907LL * *(unsigned int *)(a1 + 4);
LABEL_19:
  *(_DWORD *)a3 = HIDWORD(v8) >> 6;
LABEL_20:
  *a5 = 4LL;
  return 0LL;
}
