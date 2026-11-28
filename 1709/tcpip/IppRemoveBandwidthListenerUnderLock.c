/*
 * XREFs of IppRemoveBandwidthListenerUnderLock @ 0x1C016B9C8
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0034120 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C0168E74 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 */

__int64 __fastcall IppRemoveBandwidthListenerUnderLock(__int64 a1, PVOID *a2)
{
  _DWORD *v2; // rax
  bool v5; // zf
  _DWORD *v6; // rax
  unsigned int v7; // ecx
  _DWORD *v8; // rcx
  void *v9; // rcx

  v2 = *a2;
  if ( *a2 )
  {
    v5 = (*v2)-- == 1;
    if ( v5 )
    {
      ExFreePoolWithTag(*a2, 0);
      *a2 = 0LL;
      v5 = *(_DWORD *)(a1 + 136) == 0;
      *(_DWORD *)(a1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v5 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFFF) == 1 )
      {
        v6 = *(_DWORD **)(a1 + 216);
        if ( v6 )
        {
          v7 = *(_DWORD *)(a1 + 208);
          if ( v7 )
          {
            if ( !*(_BYTE *)(a1 + 128) && !v6[29] && v7 > v6[30] )
              --v6[33];
            --*(_DWORD *)(*(_QWORD *)(a1 + 216) + 124LL);
          }
          IppDereferenceRoute(*(_QWORD *)(a1 + 216));
          *(_QWORD *)(a1 + 216) = 0LL;
        }
        v8 = *(_DWORD **)(a1 + 224);
        if ( v8 )
        {
          if ( *v8 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v8);
          }
          else if ( *v8 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v8);
          }
          *(_QWORD *)(a1 + 224) = 0LL;
        }
        if ( *(_QWORD *)a1 )
          IppDereferenceLocalAddress(*(_QWORD *)a1);
        v9 = *(void **)(a1 + 232);
        if ( v9 )
          ExFreePoolWithTag(v9, 0x676E7049u);
        FsbFree(a1);
      }
    }
  }
  return 0LL;
}
