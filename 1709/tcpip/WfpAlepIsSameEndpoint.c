/*
 * XREFs of WfpAlepIsSameEndpoint @ 0x1C0041B90
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F960 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C0041200 (WfpAleFastUdpInspection.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C0151E44 (WfpAlepFindRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAlepIsSameEndpoint(__int64 a1, __int64 a2)
{
  __int16 v2; // r10
  int v4; // edx
  unsigned __int8 v5; // r9
  _QWORD *v6; // rdx
  _QWORD *v7; // r9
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
  if ( v4 == 58 )
  {
    if ( v2 == 23 )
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
LABEL_7:
        v5 = *(_BYTE *)(a1 + 500);
        if ( (v5 & *(_BYTE *)(a2 + 500)) != *(_BYTE *)(a2 + 500)
          || *(_QWORD *)(a1 + 504) != *(_QWORD *)(a2 + 504)
          || *(_BYTE *)(a1 + 501) != *(_BYTE *)(a2 + 501)
          || *(_QWORD *)(a1 + 480) != *(_QWORD *)(a2 + 480) )
        {
          return 0;
        }
        if ( v5 == 1 )
        {
          v6 = *(_QWORD **)(a1 + 488);
          if ( v6 )
          {
            v7 = *(_QWORD **)(a2 + 488);
            if ( v7 )
            {
              if ( v2 == 23 )
              {
                if ( v6[1] != v7[1] )
                  return 0;
                if ( *v6 != *v7 )
                  return 0;
              }
              else if ( *(_DWORD *)v6 != *(_DWORD *)v7 )
              {
                return 0;
              }
            }
          }
        }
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
LABEL_28:
      if ( *(_BYTE *)(a1 + 568) != *(_BYTE *)(a2 + 568) )
        return 0;
      if ( *(_BYTE *)(a1 + 569) != *(_BYTE *)(a2 + 569) )
        return 0;
      goto LABEL_7;
    }
LABEL_6:
    if ( *(_WORD *)(a1 + 42) == *(_WORD *)(a2 + 42) )
      goto LABEL_7;
    return 0;
  }
  if ( v4 != 1 || v2 != 2 )
    goto LABEL_6;
  if ( *(_BYTE *)(a1 + 616) == *(_BYTE *)(a2 + 616) )
    goto LABEL_28;
  v12 = *(_BYTE *)(a1 + 568);
  switch ( v12 )
  {
    case 10:
      if ( *(_BYTE *)(a2 + 568) != 9 )
        return 0;
      goto LABEL_7;
    case 8:
      if ( !*(_BYTE *)(a2 + 568) )
        goto LABEL_7;
      return 0;
    case 13:
      if ( *(_BYTE *)(a2 + 568) == 14 )
        goto LABEL_7;
      return 0;
    default:
      if ( v12 != 17 || *(_BYTE *)(a2 + 568) == 18 )
        goto LABEL_7;
      return 0;
  }
}
