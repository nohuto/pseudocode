/*
 * XREFs of IppDetermineLinkLocalScopeId @ 0x1C016577C
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0033D74 (IppCreateSortedAddressPairs.c)
 *     IppQualifyAddresses @ 0x1C005D26C (IppQualifyAddresses.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppRouteToDestination @ 0x1C0068DF8 (IppRouteToDestination.c)
 *     IppCanonicalizeScopeId @ 0x1C0068F14 (IppCanonicalizeScopeId.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     IppGetRouteFromPath @ 0x1C0155DF8 (IppGetRouteFromPath.c)
 */

__int64 __fastcall IppDetermineLinkLocalScopeId(int *a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // r14d
  int v7; // edi
  __int64 v8; // rsi
  __int64 RouteFromPath; // rbp
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  __int64 v13; // [rsp+38h] [rbp-40h]
  unsigned int v14; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v15; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  if ( a2 )
  {
    v7 = v14;
    v8 = a3 + 8;
    do
    {
      if ( (*(_BYTE *)v8 & 0xF0) != 0 && (*(_BYTE *)v8 & 0xF0) != 0xF0
        || *(_BYTE *)v8 == 0xFE && (*(_BYTE *)(v8 + 1) & 0xC0) == 0xC0 && *(_DWORD *)(v8 + 16) )
      {
        v14 = *(_DWORD *)(v8 + 16);
        if ( IppCanonicalizeScopeId(a1, (const IN6_ADDR *)v8, (int *)&v14) )
        {
          if ( (int)IppRouteToDestination((__int64)a1, (IN6_ADDR *)v8, v14, 0LL, 0LL, v11, v12, v13, (__int64 *)&v15) >= 0 )
          {
            RouteFromPath = IppGetRouteFromPath(v15);
            IppDereferencePath((__int64)v15);
            if ( RouteFromPath )
            {
              if ( *(_QWORD *)(RouteFromPath + 136) )
              {
                IppDereferenceRoute(RouteFromPath);
                RouteFromPath = 0LL;
              }
              if ( RouteFromPath )
              {
                v7 = ((v7 & 0xFFFFFFF | 0x20000000) ^ *(_DWORD *)(*(_QWORD *)(RouteFromPath + 48) + 768LL) & 0xFFFFFFF) & 0xFFFFFFF ^ (v7 & 0xFFFFFFF | 0x20000000);
                IppDereferenceRoute(RouteFromPath);
                if ( v3 )
                {
                  if ( v3 != v7 )
                    return 0;
                }
                else
                {
                  v3 = v7;
                }
              }
            }
          }
        }
      }
      ++v4;
      v8 += 28LL;
    }
    while ( v4 < a2 );
  }
  return v3;
}
