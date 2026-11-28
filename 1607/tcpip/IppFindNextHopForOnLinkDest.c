/*
 * XREFs of IppFindNextHopForOnLinkDest @ 0x1C00A3964
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00A3A70 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00A3BC0 (IppFindDefaultInterfaceForZone.c)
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
  unsigned int v7; // ebx
  __int64 v11; // rax
  void *v12; // rsi
  __int64 NeighborWithoutTypeAtDpc; // rax
  __int64 DefaultInterfaceForZone; // rax
  void *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // [rsp+50h] [rbp+18h]

  v19 = a3;
  v7 = 0;
  if ( !*a5 )
  {
    DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(a1, a3 & 0xF0000000);
    v16 = (void *)DefaultInterfaceForZone;
    if ( DefaultInterfaceForZone )
    {
      *a5 = IppFindOrCreateNeighborWithoutTypeAtDpc(DefaultInterfaceForZone, 0LL, a2);
      IppDereferenceInterface(v16);
      if ( !*a5 )
        return (unsigned int)-1073741670;
    }
    a3 = v19;
  }
  if ( !*a6 )
  {
    if ( (a3 & 0xFFFFFFF) != 0 )
    {
      v11 = IppFindDefaultInterfaceForZone(a1, a3);
      v12 = (void *)v11;
      if ( v11 )
      {
        *a6 = IppFindOrCreateNeighborWithoutTypeAtDpc(v11, 0LL, a2);
        IppDereferenceInterface(v12);
        if ( !*a6 )
          return (unsigned int)-1073741670;
      }
    }
    else
    {
      v17 = *a5;
      if ( *a5 )
      {
        if ( *(_DWORD *)v17 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1);
        }
        else if ( *(_DWORD *)v17 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 4));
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
      v18 = *a6;
      if ( *a6 )
      {
        if ( *(_DWORD *)v18 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v18 + 32), 1);
        }
        else if ( *(_DWORD *)v18 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 4));
        }
        *a7 = *a6;
      }
    }
  }
  return v7;
}
