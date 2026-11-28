/*
 * XREFs of TcpGetSoLevelOption @ 0x1C0007888
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0009260 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 *     TcpGetSockOptTcb @ 0x1C011D72C (TcpGetSockOptTcb.c)
 *     TcpGetSockOptListener @ 0x1C0123764 (TcpGetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetSoLevelOption(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  unsigned int v6; // ecx
  char v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  char v11; // al

  if ( a3 <= 0x3002 )
  {
    switch ( a3 )
    {
      case 0x3002u:
        if ( !a5 )
          return (unsigned int)-1073741306;
        v9 = *(_BYTE *)(a1 + 34);
        break;
      case 4u:
        if ( !a5 )
          return (unsigned int)-1073741306;
        v11 = *(_BYTE *)(a1 + 34) >> 7;
        goto LABEL_48;
      case 8u:
        if ( !a5 )
          return (unsigned int)-1073741306;
        v10 = *(_BYTE *)(a1 + 34);
LABEL_29:
        v8 = v10 >> 3;
        goto LABEL_47;
      case 0x10u:
        if ( !a5 )
          return (unsigned int)-1073741306;
        v9 = *(_BYTE *)(a1 + 35);
        break;
      default:
        switch ( a3 )
        {
          case 0x100u:
            if ( !a5 )
              return (unsigned int)-1073741306;
            v8 = *(_BYTE *)(a1 + 34) >> 4;
            goto LABEL_47;
          case 0x1002u:
            if ( a5 < 4 )
              return (unsigned int)-1073741306;
            *a4 = *(_DWORD *)a1;
            break;
          case 0x2003u:
            if ( a5 < 4 )
              return (unsigned int)-1073741306;
            *a4 = -1;
            break;
          default:
            return (unsigned int)-1073741637;
        }
        *a6 = 4LL;
        return 0;
    }
    v8 = v9 >> 5;
LABEL_47:
    v11 = v8 & 1;
LABEL_48:
    *(_BYTE *)a4 = v11;
    *a6 = 1LL;
    return 0;
  }
  if ( a3 != 12292 )
  {
    if ( a3 == 12291 )
    {
      if ( !a5 )
        return (unsigned int)-1073741306;
      v8 = *(_BYTE *)(a1 + 34) >> 6;
      goto LABEL_47;
    }
    if ( a3 == 12294 )
    {
      if ( !a5 )
        return (unsigned int)-1073741306;
      v8 = *(_BYTE *)(a1 + 36);
      goto LABEL_47;
    }
    if ( a3 != 12295 )
    {
      if ( a3 == -5 )
      {
        if ( !a5 )
          return (unsigned int)-1073741306;
        v8 = *(_BYTE *)(a1 + 35);
        goto LABEL_47;
      }
      return (unsigned int)-1073741637;
    }
    if ( !a5 )
      return (unsigned int)-1073741306;
    v10 = *(_BYTE *)(a1 + 37);
    goto LABEL_29;
  }
  if ( a5 < 4 )
    return (unsigned int)-1073741306;
  v6 = 0;
  if ( a2 )
    *a4 = *a2;
  else
    *a4 = 0;
  *a6 = 4LL;
  return v6;
}
