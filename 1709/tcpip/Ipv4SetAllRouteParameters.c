/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x1C009F3F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006EA58 (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006F228 (IppCommitSetAllRouteParameters.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C009F594 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindSubInterfaceByLuid @ 0x1C009F604 (IppFindSubInterfaceByLuid.c)
 *     Ipv4pValidateRouteKey @ 0x1C009F710 (Ipv4pValidateRouteKey.c)
 *     IppFindNextHopAndSource @ 0x1C00A1540 (IppFindNextHopAndSource.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0169198 (IppCancelSetAllRouteParameters.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // rsi
  _BYTE *v2; // r12
  int NextHopAndSource; // edi
  void *v4; // r13
  _QWORD *SubInterfaceByLuid; // rax
  __int64 v7; // r8
  _QWORD *v8; // r15
  int v9; // ecx
  __int64 v10; // r8
  volatile signed __int32 *CompartmentById; // r14
  int v13; // ecx
  int v14; // ecx
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+60h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-50h] BYREF
  __int64 v17; // [rsp+E8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_BYTE **)(a1 + 32);
  NextHopAndSource = 0;
  v4 = 0LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
    goto LABEL_34;
  if ( !(unsigned __int8)Ipv4pValidateRouteKey(v1) )
    return 3221225485LL;
  if ( *(_QWORD *)(v1 + 24) )
  {
    SubInterfaceByLuid = (_QWORD *)IppFindSubInterfaceByLuid(&Ipv4Global, v1 + 24, v1 + 32);
    v4 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v8 = (_QWORD *)SubInterfaceByLuid[1];
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != *(_DWORD *)*v8 )
      {
        IppDereferenceSubInterface(SubInterfaceByLuid);
        return 3221225485LL;
      }
      goto LABEL_7;
    }
  }
  else
  {
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, *(_DWORD *)v1);
    if ( CompartmentById )
    {
      NextHopAndSource = IppFindNextHopAndSource((_DWORD)CompartmentById, 0, (int)v1 + 40, 0, 0LL);
      IppDereferenceCompartment((PVOID)CompartmentById);
      if ( NextHopAndSource < 0 )
        return (unsigned int)NextHopAndSource;
      IppDereferenceLocalAddress(v17);
      v8 = (_QWORD *)MEMORY[8];
LABEL_7:
      if ( v8 )
      {
        LOBYTE(v7) = 1;
        if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(*v8, 0LL, v7) )
        {
          KeAcquireInStackQueuedSpinLock(v8 + 48, &LockHandle);
          while ( *((_DWORD *)v8 + 98) )
            ;
          RtlAcquireScalableWriteLockAtDpcLevel(*v8 + 192LL, &v15);
          v9 = *(_DWORD *)(a1 + 52);
          if ( v9 )
          {
            v13 = v9 - 1;
            if ( !v13 )
            {
              NextHopAndSource = IppValidateSetAllRouteParameters(
                                   *(_DWORD *)(a1 + 48),
                                   (__int64)v8,
                                   (__int64)v4,
                                   v1 + 4,
                                   *(_BYTE *)(v1 + 8),
                                   v1 + 12,
                                   *(_BYTE *)(v1 + 16),
                                   0,
                                   (__int64)v2,
                                   v1 + 40,
                                   0LL,
                                   (__int64 *)(a1 + 56));
              goto LABEL_15;
            }
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 == 1 )
                IppCancelSetAllRouteParameters(
                  *(_DWORD *)(a1 + 48),
                  *v8,
                  *(_QWORD *)(a1 + 56),
                  v1 + 4,
                  *(_BYTE *)(v1 + 8));
              else
                NextHopAndSource = -1073741811;
              goto LABEL_15;
            }
            v10 = *(_QWORD *)(a1 + 56);
          }
          else
          {
            NextHopAndSource = IppValidateSetAllRouteParameters(
                                 *(_DWORD *)(a1 + 48),
                                 (__int64)v8,
                                 (__int64)v4,
                                 v1 + 4,
                                 *(_BYTE *)(v1 + 8),
                                 v1 + 12,
                                 *(_BYTE *)(v1 + 16),
                                 0,
                                 (__int64)v2,
                                 v1 + 40,
                                 0LL,
                                 (__int64 *)(a1 + 56));
            if ( NextHopAndSource < 0 )
            {
LABEL_15:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v15);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              goto LABEL_16;
            }
            v10 = *(_QWORD *)(a1 + 56);
          }
          IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v8, v10, v1 + 4, *(_BYTE *)(v1 + 8), v2);
          goto LABEL_15;
        }
      }
LABEL_34:
      NextHopAndSource = -1073741275;
LABEL_16:
      if ( v4 )
        IppDereferenceSubInterface(v4);
      return (unsigned int)NextHopAndSource;
    }
  }
  return 3221226021LL;
}
