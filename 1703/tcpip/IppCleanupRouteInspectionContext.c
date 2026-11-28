/*
 * XREFs of IppCleanupRouteInspectionContext @ 0x1C0160DC0
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C0056568 (IppCleanupRouteListInLookupContext.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppReuseRouteInspectionContext @ 0x1C016337C (IppReuseRouteInspectionContext.c)
 */

void __fastcall IppCleanupRouteInspectionContext(__int64 *a1)
{
  __int64 v2; // rbx
  bool v3; // zf
  _DWORD *v4; // rax
  unsigned int v5; // ecx
  _DWORD *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx

  IppCleanupRouteListInLookupContext(a1[13]);
  v2 = *a1;
  if ( *a1 )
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
    *a1 = 0LL;
  }
  IppReuseRouteInspectionContext(a1);
  v8 = (void *)a1[6];
  if ( v8 )
    IppDereferenceInterface(v8);
  v9 = a1[7];
  if ( v9 )
    IppDereferenceLocalAddress(v9);
  ExFreePoolWithTag(a1, 0);
}
