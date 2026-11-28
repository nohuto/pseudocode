/*
 * XREFs of IppCompareRoutes @ 0x1C007D1E0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppFindNextBestRouteAtDpc @ 0x1C007B784 (IppFindNextBestRouteAtDpc.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0154D24 (IppAddQualifiedRouteAndNextHop.c)
 * Callees:
 *     IppIsRouteDead @ 0x1C007D294 (IppIsRouteDead.c)
 */

__int64 __fastcall IppCompareRoutes(__int64 a1, int a2, unsigned int a3, __int64 a4, int a5, unsigned int a6)
{
  char IsRouteDead; // bl
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v14[16]; // [rsp+28h] [rbp-10h] BYREF
  unsigned __int16 v15; // [rsp+48h] [rbp+10h] BYREF

  if ( a5 < a2 )
    return 1LL;
  if ( a5 > a2 )
    return 0xFFFFFFFFLL;
  PtGetKey(a1, &v13, &a5);
  PtGetKey(a4, v14, &v15);
  if ( v15 < (unsigned __int16)a5 )
    return 1LL;
  if ( v15 > (unsigned __int16)a5 )
    return 0xFFFFFFFFLL;
  IsRouteDead = IppIsRouteDead(a1);
  if ( IsRouteDead != (unsigned __int8)IppIsRouteDead(a4) )
    return IsRouteDead != 0 ? -1 : 1;
  v10 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(*(_QWORD *)(a1 + 48) + 400LL);
  v11 = *(_DWORD *)(a4 + 108) + *(_DWORD *)(*(_QWORD *)(a4 + 48) + 400LL);
  if ( v11 > v10 )
    return 1LL;
  if ( v11 < v10 )
    return 0xFFFFFFFFLL;
  if ( a3 > a6 )
    return 1LL;
  return (unsigned int)-(a3 < a6);
}
