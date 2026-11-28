/*
 * XREFs of IppDetermineLinkLocalScopeId @ 0x1C0181F20
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0021960 (IppCreateSortedAddressPairs.c)
 *     IppQualifyAddresses @ 0x1C002DB58 (IppQualifyAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppGetRouteFromPath @ 0x1C016A730 (IppGetRouteFromPath.c)
 *     IppRouteToDestination @ 0x1C016BBE0 (IppRouteToDestination.c)
 *     IppCanonicalizeScopeId @ 0x1C017412C (IppCanonicalizeScopeId.c)
 */

__int64 __fastcall IppDetermineLinkLocalScopeId(int *a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int i; // ebp
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 RouteFromPath; // rsi
  volatile signed __int32 *v11; // rdx
  bool v12; // zf
  __int64 *v13; // rbx
  _DWORD *v14; // rax
  unsigned int v15; // ecx
  _DWORD *v16; // rcx
  void *v17; // rcx
  int v18; // ebx
  int v20; // [rsp+28h] [rbp-50h]
  int v21; // [rsp+30h] [rbp-48h]
  int v22; // [rsp+38h] [rbp-40h]
  unsigned int v23; // [rsp+88h] [rbp+10h] BYREF
  volatile signed __int32 *v24; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  for ( i = 0; i < a2; ++i )
  {
    v8 = 28LL * i;
    v9 = v8 + a3;
    if ( (*(_BYTE *)(v8 + a3 + 8) & 0xF0) != 0 && (*(_BYTE *)(v8 + a3 + 8) & 0xF0) != 0xF0
      || *(_BYTE *)(v9 + 8) == 0xFE && (*(_BYTE *)(v9 + 9) & 0xC0) == 0xC0 && *(_DWORD *)(v8 + a3 + 24) )
    {
      v23 = *(_DWORD *)(v8 + a3 + 24);
      if ( IppCanonicalizeScopeId(a1, (const IN6_ADDR *)(v9 + 8), (int *)&v23) )
      {
        if ( (int)IppRouteToDestination(
                    (__int64)a1,
                    (IN6_ADDR *)(v9 + 8),
                    v23,
                    0LL,
                    0LL,
                    v20,
                    v21,
                    v22,
                    (__int64 *)&v24) >= 0 )
        {
          RouteFromPath = IppGetRouteFromPath(v24);
          v11 = v24;
          v12 = *((_DWORD *)v24 + 34) == 0;
          *((_DWORD *)v24 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( v12 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v11 + 34, 0xFFFFFFFF) == 1 )
          {
            v13 = (__int64 *)v24;
            v14 = (_DWORD *)*((_QWORD *)v24 + 27);
            if ( v14 )
            {
              v15 = *((_DWORD *)v24 + 52);
              if ( v15 )
              {
                if ( !*((_BYTE *)v24 + 128) && !v14[29] && v15 > v14[30] )
                  --v14[33];
                --*(_DWORD *)(v13[27] + 124);
              }
              IppDereferenceRoute(v13[27]);
              v13[27] = 0LL;
            }
            v16 = (_DWORD *)v13[28];
            if ( v16 )
            {
              if ( *v16 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v16);
              }
              else if ( *v16 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v16);
              }
              v13[28] = 0LL;
            }
            if ( *v13 )
              IppDereferenceLocalAddress(*v13);
            v17 = (void *)v13[29];
            if ( v17 )
              ExFreePoolWithTag(v17, 0x676E7049u);
            FsbFree(v13);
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
              v18 = *(_DWORD *)(*(_QWORD *)(RouteFromPath + 48) + 776LL) & 0xFFFFFFF | 0x20000000;
              IppDereferenceRoute(RouteFromPath);
              if ( v3 )
              {
                if ( v3 != v18 )
                  return 0;
              }
              else
              {
                v3 = v18;
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
