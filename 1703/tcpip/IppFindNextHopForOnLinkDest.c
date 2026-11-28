/*
 * XREFs of IppFindNextHopForOnLinkDest @ 0x1C00947C8
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0094884 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C0094C04 (IppFindDefaultInterfaceForZone.c)
 */

__int64 __fastcall IppFindNextHopForOnLinkDest(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  unsigned int v7; // edi
  __int64 v12; // rax
  void *v13; // rbx
  __int64 NeighborWithoutTypeAtDpc; // rax
  __int64 DefaultInterfaceForZone; // rax
  void *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rcx

  v7 = 0;
  if ( !*a5 )
  {
    DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(a1, a3 & 0xF0000000);
    v17 = (void *)DefaultInterfaceForZone;
    if ( DefaultInterfaceForZone )
    {
      *a5 = IppFindOrCreateNeighborWithoutTypeAtDpc(DefaultInterfaceForZone, 0LL, a2);
      IppDereferenceInterface(v17);
      if ( !*a5 )
        return (unsigned int)-1073741670;
    }
  }
  if ( !*a6 )
  {
    if ( (a3 & 0xFFFFFFF) != 0 )
    {
      v12 = IppFindDefaultInterfaceForZone(a1, a3);
      v13 = (void *)v12;
      if ( v12 )
      {
        *a6 = IppFindOrCreateNeighborWithoutTypeAtDpc(v12, 0LL, a2);
        IppDereferenceInterface(v13);
        if ( !*a6 )
          return (unsigned int)-1073741670;
      }
    }
    else
    {
      v18 = *a5;
      if ( *a5 )
      {
        if ( *(_DWORD *)v18 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v18 + 32), 1);
        }
        else if ( *(_DWORD *)v18 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 4));
        }
        *a6 = *a5;
      }
    }
  }
  if ( !*a7 )
  {
    if ( a4 )
    {
      NeighborWithoutTypeAtDpc = IppFindOrCreateNeighborWithoutTypeAtDpc(a4, 0LL, a2);
      *a7 = NeighborWithoutTypeAtDpc;
      if ( !NeighborWithoutTypeAtDpc )
        return (unsigned int)-1073741670;
    }
    else
    {
      v19 = *a6;
      if ( *a6 )
      {
        if ( *(_DWORD *)v19 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v19 + 32), 1);
        }
        else if ( *(_DWORD *)v19 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 4));
        }
        *a7 = *a6;
      }
    }
  }
  return v7;
}
