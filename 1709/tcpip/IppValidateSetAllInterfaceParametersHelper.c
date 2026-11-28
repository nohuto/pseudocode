/*
 * XREFs of IppValidateSetAllInterfaceParametersHelper @ 0x1C001C21C
 * Callers:
 *     IpFlcAddInterface @ 0x1C0009FD0 (IpFlcAddInterface.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C001C484 (IppValidateSetAllInterfaceParameters.c)
 * Callees:
 *     IppIsRouterDiscoveryCapable @ 0x1C0167258 (IppIsRouterDiscoveryCapable.c)
 *     IppWouldAdvertise @ 0x1C016812C (IppWouldAdvertise.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParametersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int v6; // r12d
  char v8; // si
  char v9; // r15
  int v10; // eax
  int v11; // r13d
  int v12; // r8d
  char v13; // al
  char v14; // cl
  int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  int v18; // eax
  char v19; // bp
  char v20; // al
  char v21; // al
  int v22; // eax
  char v24; // si
  int v25; // edx
  int v26; // r8d
  char v27; // si
  int v28; // edx
  int v29; // r8d

  v4 = a4;
  v6 = a2;
  if ( a4 )
    v8 = *(_BYTE *)(a4 + 401) & 1;
  else
    v8 = *(_DWORD *)(a1 + 64) == 2;
  if ( a4 )
    v9 = (*(_BYTE *)(a4 + 401) & 2) != 0;
  else
    v9 = *(_DWORD *)(a1 + 64) == 2;
  v10 = *(_DWORD *)(a2 + 36);
  if ( (v10 & 0x10) != 0 && !*(_BYTE *)(a3 + 5) )
    return 3221225485LL;
  if ( (v10 & 0x20) == 0 && (unsigned __int8)(*(_BYTE *)a3 - 1) <= 0xFDu )
    return 3221225485LL;
  v11 = *(_DWORD *)(a3 + 20);
  if ( (unsigned int)(v11 + 1) > 3 )
    return 3221225485LL;
  v12 = *(_DWORD *)(a1 + 24);
  if ( v12 == 41 )
  {
    if ( (unsigned __int8)(*(_BYTE *)(a3 + 9) - 1) <= 0xFDu || ((*(_BYTE *)(a3 + 231) + 1) & 0xFD) != 0 )
      return 3221225485LL;
    v13 = *(_BYTE *)(a3 + 8);
LABEL_13:
    if ( (unsigned __int8)(v13 - 1) <= 0xFDu )
      return 3221225485LL;
    goto LABEL_14;
  }
  if ( !v12 )
  {
    v13 = *(_BYTE *)(a3 + 230);
    goto LABEL_13;
  }
LABEL_14:
  v14 = *(_BYTE *)(a3 + 7);
  if ( v14 != -1 && (v12 == 41 && v14 || a4 && v14 != *(_BYTE *)(a4 + 401) >> 7)
    || (unsigned int)(*(_DWORD *)(a3 + 24) + 1) > 4 )
  {
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a3 + 6) )
  {
    v15 = *(_DWORD *)(a3 + 28);
    if ( v15 != -1 && a4 && v15 != *(_DWORD *)(a4 + 408) )
      return 3221225485LL;
  }
  else if ( *(_DWORD *)(a3 + 28) > 0x7FFFFFFFu )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a3 + 32) < 0x36EE81u )
  {
    v16 = *(_DWORD *)(a3 + 120);
    if ( !v16 || v16 >= *(unsigned __int16 *)(a1 + 17588) )
    {
      v17 = *(_DWORD *)(a3 + 124);
      if ( (v17 == -1 || v17 <= 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL))
        && (unsigned int)(*(_DWORD *)(a3 + 128) - 256) > 0xFFFFFEFE
        && (unsigned int)(*(_DWORD *)(a3 + 132) - 256) > 0xFFFFFEFE
        && (unsigned int)(*(_DWORD *)(a3 + 156) - 0x10000) > 0xFFFEFFFE )
      {
        v18 = *(_DWORD *)(a3 + 48);
        if ( (v18 == -1 || v18 == 2 || v12 != 41) && (unsigned int)(*(_DWORD *)(a3 + 184) + 1) <= 4 )
        {
          v19 = *(_BYTE *)a3;
          if ( (unsigned __int8)(*(_BYTE *)a3 - 1) > 0xFDu
            || (unsigned __int8)IppIsRouterDiscoveryCapable(a1, a4, v6, v11, *(_BYTE *)(a3 + 9)) )
          {
            v20 = *(_BYTE *)(a3 + 10);
            if ( v20 == -1
              || v20 == v8
              || (v24 = *(_BYTE *)(a3 + 9), !(unsigned __int8)IppIsRouterDiscoveryCapable(a1, v4, v6, v11, v24))
              || (unsigned __int8)IppWouldAdvertise(a1, v25, v26, v11, v24, v19) )
            {
              v21 = *(_BYTE *)(a3 + 11);
              if ( v21 == -1
                || v21 == v9
                || (v27 = *(_BYTE *)(a3 + 9), !(unsigned __int8)IppIsRouterDiscoveryCapable(a1, v4, v6, v11, v27))
                || (unsigned __int8)IppWouldAdvertise(a1, v28, v29, v11, v27, v19) )
              {
                v22 = *(_DWORD *)(a3 + 224);
                if ( v22 )
                {
                  if ( (unsigned int)(v22 - 3) > 0xFFFFFFFB )
                    return 0LL;
                }
              }
            }
          }
        }
      }
    }
  }
  return 3221225485LL;
}
