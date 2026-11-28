/*
 * XREFs of IppCleanupRouteListInLookupContext @ 0x1C007C090
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002B4A0 (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C002FDEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppCleanupRouteInspectionContext @ 0x1C0154F6C (IppCleanupRouteInspectionContext.c)
 *     IppFreeRouteLookupContext @ 0x1C0155ADC (IppFreeRouteLookupContext.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

char __fastcall IppCleanupRouteListInLookupContext(__int64 a1)
{
  __int64 v2; // rbx
  __int64 *v3; // rdi
  void *v4; // rcx
  char result; // al
  __int64 v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rcx

  v2 = a1 + 24;
  while ( 1 )
  {
    v3 = *(__int64 **)v2;
    if ( *(_QWORD *)v2 == v2 )
      break;
    v6 = *v3;
    if ( v3[1] != v2 || *(__int64 **)(v6 + 8) != v3 )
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
