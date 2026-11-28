/*
 * XREFs of IppValidateSetAllInterfaceParametersHelper @ 0x1C008EFB4
 * Callers:
 *     IpFlcAddInterface @ 0x1C008CEC0 (IpFlcAddInterface.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C008EEEC (IppValidateSetAllInterfaceParameters.c)
 * Callees:
 *     IppIsRouterDiscoveryCapable @ 0x1C015CC08 (IppIsRouterDiscoveryCapable.c)
 *     IppWouldAdvertise @ 0x1C015DA18 (IppWouldAdvertise.c)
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
  char v13; // cl
  int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  int v17; // eax
  char v18; // bp
  char v19; // al
  char v20; // al
  int v21; // eax
  char v23; // si
  int v24; // edx
  int v25; // r8d
  char v26; // si
  int v27; // edx
  int v28; // r8d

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
  v10 = *(_DWORD *)(a2 + 40);
  if ( (v10 & 0x10) != 0 && !*(_BYTE *)(a3 + 5) )
    return 3221225485LL;
  if ( (v10 & 0x20) == 0 && (unsigned __int8)(*(_BYTE *)a3 - 1) <= 0xFDu )
    return 3221225485LL;
  v11 = *(_DWORD *)(a3 + 20);
  if ( (unsigned int)(v11 + 1) > 3 )
    return 3221225485LL;
  v12 = *(_DWORD *)(a1 + 24);
  if ( v12 == 41 && (unsigned __int8)(*(_BYTE *)(a3 + 9) - 1) <= 0xFDu )
    return 3221225485LL;
  if ( !v12 && (unsigned __int8)(*(_BYTE *)(a3 + 230) - 1) <= 0xFDu )
    return 3221225485LL;
  if ( v12 == 41 && (((*(_BYTE *)(a3 + 231) + 1) & 0xFD) != 0 || (unsigned __int8)(*(_BYTE *)(a3 + 8) - 1) <= 0xFDu) )
    return 3221225485LL;
  v13 = *(_BYTE *)(a3 + 7);
  if ( v13 != -1 && (v12 == 41 && v13 || a4 && v13 != *(_BYTE *)(a4 + 401) >> 7) )
    return 3221225485LL;
  if ( (unsigned int)(*(_DWORD *)(a3 + 24) + 1) > 4 )
    return 3221225485LL;
  if ( *(_BYTE *)(a3 + 6) )
  {
    v14 = *(_DWORD *)(a3 + 28);
    if ( v14 != -1 && a4 && v14 != *(_DWORD *)(a4 + 408) )
      return 3221225485LL;
  }
  else if ( *(_DWORD *)(a3 + 28) > 0x7FFFFFFFu )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a3 + 32) < 0x36EE81u )
  {
    v15 = *(_DWORD *)(a3 + 120);
    if ( !v15 || v15 >= *(unsigned __int16 *)(a1 + 17588) )
    {
      v16 = *(_DWORD *)(a3 + 124);
      if ( (v16 == -1 || v16 <= 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL))
        && (unsigned int)(*(_DWORD *)(a3 + 128) - 256) > 0xFFFFFEFE
        && (unsigned int)(*(_DWORD *)(a3 + 132) - 256) > 0xFFFFFEFE
        && (unsigned int)(*(_DWORD *)(a3 + 156) - 0x10000) > 0xFFFEFFFE )
      {
        v17 = *(_DWORD *)(a3 + 48);
        if ( (v17 == -1 || v17 == 2 || v12 != 41) && (unsigned int)(*(_DWORD *)(a3 + 184) + 1) <= 4 )
        {
          v18 = *(_BYTE *)a3;
          if ( (unsigned __int8)(*(_BYTE *)a3 - 1) > 0xFDu
            || (unsigned __int8)IppIsRouterDiscoveryCapable(a1, a4, v6, v11, *(_BYTE *)(a3 + 9)) )
          {
            v19 = *(_BYTE *)(a3 + 10);
            if ( v19 == -1
              || v19 == v8
              || (v23 = *(_BYTE *)(a3 + 9), !(unsigned __int8)IppIsRouterDiscoveryCapable(a1, v4, v6, v11, v23))
              || (unsigned __int8)IppWouldAdvertise(a1, v24, v25, v11, v23, v18) )
            {
              v20 = *(_BYTE *)(a3 + 11);
              if ( v20 == -1
                || v20 == v9
                || (v26 = *(_BYTE *)(a3 + 9), !(unsigned __int8)IppIsRouterDiscoveryCapable(a1, v4, v6, v11, v26))
                || (unsigned __int8)IppWouldAdvertise(a1, v27, v28, v11, v26, v18) )
              {
                v21 = *(_DWORD *)(a3 + 224);
                if ( v21 )
                {
                  if ( (unsigned int)(v21 - 3) > 0xFFFFFFFB )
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
