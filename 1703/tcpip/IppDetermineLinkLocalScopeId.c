/*
 * XREFs of IppDetermineLinkLocalScopeId @ 0x1C017792C
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0037F50 (IppCreateSortedAddressPairs.c)
 *     IppQualifyAddresses @ 0x1C0077A1C (IppQualifyAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C0051874 (IppCanonicalizeScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppRouteToDestination @ 0x1C00BB4A8 (IppRouteToDestination.c)
 *     IppGetRouteFromPath @ 0x1C0162280 (IppGetRouteFromPath.c)
 */

__int64 __fastcall IppDetermineLinkLocalScopeId(int *a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // r14d
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 RouteFromPath; // rbp
  volatile signed __int32 *v12; // rdx
  bool v13; // zf
  __int64 *v14; // rsi
  _DWORD *v15; // rax
  unsigned int v16; // ecx
  _DWORD *v17; // rcx
  void *v18; // rcx
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+38h] [rbp-50h]
  unsigned int v23; // [rsp+98h] [rbp+10h] BYREF
  volatile signed __int32 *v24; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  if ( a2 )
  {
    v8 = v23;
    do
    {
      v9 = 28LL * v4;
      v10 = v9 + a3;
      if ( (*(_BYTE *)(v9 + a3 + 8) & 0xF0) != 0 && (*(_BYTE *)(v9 + a3 + 8) & 0xF0) != 0xF0
        || *(_BYTE *)(v10 + 8) == 0xFE && (*(_BYTE *)(v10 + 9) & 0xC0) == 0xC0 && *(_DWORD *)(v9 + a3 + 24) )
      {
        v23 = *(_DWORD *)(v9 + a3 + 24);
        if ( IppCanonicalizeScopeId(a1, (const IN6_ADDR *)(v10 + 8), &v23) )
        {
          if ( (int)IppRouteToDestination(
                      (__int64)a1,
                      (IN6_ADDR *)(v10 + 8),
                      v23,
                      0LL,
                      0LL,
                      v20,
                      v21,
                      v22,
                      (_RTL_DYNAMIC_HASH_TABLE *)&v24) >= 0 )
          {
            RouteFromPath = IppGetRouteFromPath(v24);
            v12 = v24;
            v13 = *((_DWORD *)v24 + 34) == 0;
            *((_DWORD *)v24 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v13 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v12 + 34, 0xFFFFFFFF) == 1 )
            {
              v14 = (__int64 *)v24;
              v15 = (_DWORD *)*((_QWORD *)v24 + 27);
              if ( v15 )
              {
                v16 = *((_DWORD *)v24 + 52);
                if ( v16 )
                {
                  if ( !*((_BYTE *)v24 + 128) && !v15[29] && v16 > v15[30] )
                    --v15[33];
                  --*(_DWORD *)(v14[27] + 124);
                }
                IppDereferenceRoute(v14[27]);
                v14[27] = 0LL;
              }
              v17 = (_DWORD *)v14[28];
              if ( v17 )
              {
                if ( *v17 == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)v17);
                }
                else if ( *v17 == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)v17);
                }
                v14[28] = 0LL;
              }
              if ( *v14 )
                IppDereferenceLocalAddress(*v14);
              v18 = (void *)v14[29];
              if ( v18 )
                ExFreePoolWithTag(v18, 0x676E7049u);
              FsbFree(v14);
            }
            if ( RouteFromPath )
            {
              if ( *(_QWORD *)(RouteFromPath + 144) )
              {
                IppDereferenceRoute(RouteFromPath);
                RouteFromPath = 0LL;
              }
              if ( RouteFromPath )
              {
                v8 = ((v8 & 0xFFFFFFF | 0x20000000) ^ *(_DWORD *)(*(_QWORD *)(RouteFromPath + 48) + 776LL) & 0xFFFFFFF) & 0xFFFFFFF ^ (v8 & 0xFFFFFFF | 0x20000000);
                IppDereferenceRoute(RouteFromPath);
                if ( v3 )
                {
                  if ( v3 != v8 )
                    return 0;
                }
                else
                {
                  v3 = v8;
                }
              }
            }
          }
        }
      }
      ++v4;
    }
    while ( v4 < a2 );
  }
  return v3;
}
