/*
 * XREFs of WfpAlepIsSameEndpoint @ 0x1C0031170
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C002EF10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C00309F0 (WfpAleFastUdpInspection.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C0079B18 (WfpAlepFindRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAlepIsSameEndpoint(__int64 a1, __int64 a2)
{
  __int16 v2; // r10
  int v4; // ecx
  char v5; // al
  char v7; // al
  unsigned __int8 v8; // cl
  unsigned __int8 v9; // r9
  _QWORD *v10; // rcx
  _QWORD *v11; // r9
  bool v12; // zf
  _QWORD *v13; // r9
  _QWORD *v14; // rcx
  bool v15; // zf

  v2 = *(_WORD *)(a1 + 40);
  if ( v2 != *(_WORD *)(a2 + 40) )
    return 0;
  v4 = *(_DWORD *)(a1 + 24);
  if ( v4 != *(_DWORD *)(a2 + 24) || *(_DWORD *)(a1 + 44) != *(_DWORD *)(a2 + 44) )
    return 0;
  if ( v4 == 58 && v2 == 23 )
  {
    if ( *(_BYTE *)(a1 + 568) != *(_BYTE *)(a2 + 568) )
    {
      v5 = *(_BYTE *)(a1 + 520);
      if ( v5 == -123 )
      {
        if ( *(_BYTE *)(a2 + 520) != 0x86 )
          return 0;
      }
      else if ( v5 == -121 )
      {
        if ( *(_BYTE *)(a2 + 520) != 0x88 )
          return 0;
      }
      else if ( v5 == (char)0x80 && *(_BYTE *)(a2 + 520) != 0x81 )
      {
        return 0;
      }
      goto LABEL_36;
    }
LABEL_16:
    if ( *(_BYTE *)(a1 + 520) != *(_BYTE *)(a2 + 520) )
      return 0;
    if ( *(_BYTE *)(a1 + 521) != *(_BYTE *)(a2 + 521) )
      return 0;
    goto LABEL_36;
  }
  if ( v4 == 1 && v2 == 2 )
  {
    if ( *(_BYTE *)(a1 + 568) != *(_BYTE *)(a2 + 568) )
    {
      v7 = *(_BYTE *)(a1 + 520);
      switch ( v7 )
      {
        case 10:
          if ( *(_BYTE *)(a2 + 520) != 9 )
            return 0;
          break;
        case 8:
          if ( *(_BYTE *)(a2 + 520) )
            return 0;
          break;
        case 13:
          if ( *(_BYTE *)(a2 + 520) != 14 )
            return 0;
          break;
        default:
          if ( v7 == 17 && *(_BYTE *)(a2 + 520) != 18 )
            return 0;
          break;
      }
      goto LABEL_36;
    }
    goto LABEL_16;
  }
  if ( *(_WORD *)(a1 + 42) != *(_WORD *)(a2 + 42) )
    return 0;
LABEL_36:
  v8 = *(_BYTE *)(a2 + 452);
  v9 = *(_BYTE *)(a1 + 452);
  if ( (v9 & v8) != v8
    || (v8 & 6) != 0 && (HIBYTE(*(_DWORD *)(a1 + 32)) & 1) != (HIBYTE(*(_DWORD *)(a2 + 32)) & 1)
    || *(_QWORD *)(a1 + 456) != *(_QWORD *)(a2 + 456)
    || *(_BYTE *)(a1 + 453) != *(_BYTE *)(a2 + 453)
    || *(_QWORD *)(a1 + 432) != *(_QWORD *)(a2 + 432) )
  {
    return 0;
  }
  if ( v9 == 1 )
  {
    v10 = *(_QWORD **)(a1 + 440);
    if ( v10 )
    {
      v11 = *(_QWORD **)(a2 + 440);
      if ( v11 )
      {
        if ( v2 == 23 )
        {
          if ( v10[1] != v11[1] )
            return 0;
          v12 = *v10 == *v11;
        }
        else
        {
          v12 = *(_DWORD *)v10 == *(_DWORD *)v11;
        }
        if ( !v12 )
          return 0;
      }
    }
  }
  v13 = *(_QWORD **)(a1 + 16);
  if ( v13 )
  {
    v14 = *(_QWORD **)(a2 + 16);
    if ( v14 )
    {
      if ( v2 == 23 )
      {
        if ( v13[1] != v14[1] )
          return 0;
        v15 = *v13 == *v14;
      }
      else
      {
        v15 = *(_DWORD *)v13 == *(_DWORD *)v14;
      }
      if ( !v15 )
        return 0;
    }
  }
  return 1;
}
