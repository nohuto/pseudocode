/*
 * XREFs of IppCleanupRouteListInLookupContext @ 0x1C002D270
 * Callers:
 *     IppFindNextHopAtDpcHelper @ 0x1C0021748 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0026060 (IppFindNextHopAndSourceAtDpc.c)
 *     IppEvaluateSortInformationEx @ 0x1C002C410 (IppEvaluateSortInformationEx.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IppCleanupRouteInspectionContext @ 0x1C01691E4 (IppCleanupRouteInspectionContext.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C017D178 (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

char __fastcall IppCleanupRouteListInLookupContext(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  void *v4; // rcx
  char result; // al
  __int64 v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rcx

  v2 = a1 + 24;
  while ( 1 )
  {
    v3 = *(_QWORD **)v2;
    if ( *(_QWORD *)v2 == v2 )
      break;
    if ( v3[1] != v2 || (v6 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      __fastfail(3u);
    *(_QWORD *)v2 = v6;
    *(_QWORD *)(v6 + 8) = v2;
    v7 = v3[2];
    if ( v7 )
      IppDereferenceRoute(v7);
    v8 = (_DWORD *)v3[3];
    if ( *v8 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v8);
    }
    else if ( *v8 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v8);
    }
    if ( (v3[5] & 1) != 0 )
      ExFreePoolWithTag(v3, 0);
    else
      memset(v3, 0, 0x78uLL);
  }
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)v2 = v2;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    IppDereferenceInterface(v4);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  result = *(_BYTE *)(a1 + 20) & 0xF3 | 4;
  *(_BYTE *)(a1 + 20) = result;
  return result;
}
