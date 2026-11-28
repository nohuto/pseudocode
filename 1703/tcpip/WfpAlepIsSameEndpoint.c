/*
 * XREFs of WfpAlepIsSameEndpoint @ 0x1C0014110
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0013980 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C00158D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C007AA50 (WfpAlepFindRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAlepIsSameEndpoint(__int64 a1, __int64 a2)
{
  __int16 v2; // r10
  int v4; // edx
  unsigned __int8 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r9
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  char v11; // al
  char v12; // al

  v2 = *(_WORD *)(a1 + 40);
  if ( v2 != *(_WORD *)(a2 + 40) )
    return 0;
  v4 = *(_DWORD *)(a1 + 24);
  if ( v4 != *(_DWORD *)(a2 + 24) || *(_DWORD *)(a1 + 44) != *(_DWORD *)(a2 + 44) )
    return 0;
  if ( v4 == 58 && v2 == 23 )
  {
    if ( *(_BYTE *)(a1 + 616) != *(_BYTE *)(a2 + 616) )
    {
      v11 = *(_BYTE *)(a1 + 568);
      if ( v11 == -123 )
      {
        if ( *(_BYTE *)(a2 + 568) != 0x86 )
          return 0;
      }
      else if ( v11 == -121 )
      {
        if ( *(_BYTE *)(a2 + 568) != 0x88 )
          return 0;
      }
      else if ( v11 == (char)0x80 && *(_BYTE *)(a2 + 568) != 0x81 )
      {
        return 0;
      }
      goto LABEL_7;
    }
    goto LABEL_27;
  }
  if ( v4 == 1 && v2 == 2 )
  {
    if ( *(_BYTE *)(a1 + 616) != *(_BYTE *)(a2 + 616) )
    {
      v12 = *(_BYTE *)(a1 + 568);
      switch ( v12 )
      {
        case 10:
          if ( *(_BYTE *)(a2 + 568) != 9 )
            return 0;
          break;
        case 8:
          if ( *(_BYTE *)(a2 + 568) )
            return 0;
          break;
        case 13:
          if ( *(_BYTE *)(a2 + 568) != 14 )
            return 0;
          break;
        default:
          if ( v12 == 17 && *(_BYTE *)(a2 + 568) != 18 )
            return 0;
          break;
      }
      goto LABEL_7;
    }
LABEL_27:
    if ( *(_BYTE *)(a1 + 568) != *(_BYTE *)(a2 + 568) )
      return 0;
    if ( *(_BYTE *)(a1 + 569) != *(_BYTE *)(a2 + 569) )
      return 0;
    goto LABEL_7;
  }
  if ( *(_WORD *)(a1 + 42) != *(_WORD *)(a2 + 42) )
    return 0;
LABEL_7:
  v5 = *(_BYTE *)(a1 + 500);
  if ( (v5 & *(_BYTE *)(a2 + 500)) != *(_BYTE *)(a2 + 500)
    || *(_QWORD *)(a1 + 504) != *(_QWORD *)(a2 + 504)
    || *(_BYTE *)(a1 + 501) != *(_BYTE *)(a2 + 501)
    || *(_QWORD *)(a1 + 480) != *(_QWORD *)(a2 + 480) )
  {
    return 0;
  }
  if ( v5 != 1 )
    goto LABEL_16;
  v6 = *(_QWORD *)(a1 + 488);
  if ( !v6 )
    goto LABEL_16;
  v7 = *(_QWORD *)(a2 + 488);
  if ( !v7 )
    goto LABEL_16;
  if ( v2 != 23 )
  {
    if ( *(_DWORD *)v6 != *(_DWORD *)v7 )
      return 0;
    goto LABEL_16;
  }
  if ( *(_QWORD *)(v6 + 8) != *(_QWORD *)(v7 + 8) )
    return 0;
  if ( *(_QWORD *)v6 == *(_QWORD *)v7 )
  {
LABEL_16:
    v8 = *(_QWORD **)(a1 + 16);
    if ( !v8 )
      return 1;
    v9 = *(_QWORD **)(a2 + 16);
    if ( !v9 )
      return 1;
    if ( v2 == 23 )
    {
      if ( v8[1] == v9[1] && *v8 == *v9 )
        return 1;
    }
    else if ( *(_DWORD *)v8 == *(_DWORD *)v9 )
    {
      return 1;
    }
    return 0;
  }
  return 0;
}
