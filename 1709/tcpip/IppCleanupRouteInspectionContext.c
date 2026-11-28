/*
 * XREFs of IppCleanupRouteInspectionContext @ 0x1C01691E4
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C002D270 (IppCleanupRouteListInLookupContext.c)
 *     IppReuseRouteInspectionContext @ 0x1C016BB80 (IppReuseRouteInspectionContext.c)
 */

void __fastcall IppCleanupRouteInspectionContext(__int64 *P)
{
  __int64 v2; // rbx
  bool v3; // zf
  _DWORD *v4; // rax
  unsigned int v5; // ecx
  _DWORD *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx

  IppCleanupRouteListInLookupContext(P[13]);
  v2 = *P;
  if ( *P )
  {
    v3 = *(_DWORD *)(v2 + 136) == 0;
    *(_DWORD *)(v2 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v3 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 136), 0xFFFFFFFF) == 1 )
    {
      v4 = *(_DWORD **)(v2 + 216);
      if ( v4 )
      {
        v5 = *(_DWORD *)(v2 + 208);
        if ( v5 )
        {
          if ( !*(_BYTE *)(v2 + 128) && !v4[29] && v5 > v4[30] )
            --v4[33];
          --*(_DWORD *)(*(_QWORD *)(v2 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v2 + 216));
        *(_QWORD *)(v2 + 216) = 0LL;
      }
      v6 = *(_DWORD **)(v2 + 224);
      if ( v6 )
      {
        if ( *v6 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v6);
        }
        else if ( *v6 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v6);
        }
        *(_QWORD *)(v2 + 224) = 0LL;
      }
      if ( *(_QWORD *)v2 )
        IppDereferenceLocalAddress(*(_QWORD *)v2);
      v7 = *(void **)(v2 + 232);
      if ( v7 )
        ExFreePoolWithTag(v7, 0x676E7049u);
      FsbFree(v2);
    }
    *P = 0LL;
  }
  IppReuseRouteInspectionContext(P);
  v8 = (void *)P[6];
  if ( v8 )
    IppDereferenceInterface(v8);
  v9 = P[7];
  if ( v9 )
    IppDereferenceLocalAddress(v9);
  ExFreePoolWithTag(P, 0);
}
