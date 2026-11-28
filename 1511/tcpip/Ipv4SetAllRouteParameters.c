/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x1C00A98B0
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x1C0025BF8 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006051C (IppFindSubInterfaceByLuid.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppDereferenceSubInterface @ 0x1C00669E0 (IppDereferenceSubInterface.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     Ipv4pValidateRouteKey @ 0x1C00A9A28 (Ipv4pValidateRouteKey.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0154EB8 (IppCancelSetAllRouteParameters.c)
 *     IppFindNextHopAndSource @ 0x1C01555DC (IppFindNextHopAndSource.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  unsigned int *v1; // rdi
  _BYTE *v3; // r12
  int NextHopAndSource; // esi
  void *v5; // r13
  PRTL_AVL_TABLE *v6; // r15
  _QWORD *SubInterfaceByLuid; // rax
  int v8; // ecx
  volatile signed __int32 *CompartmentById; // r14
  int v11; // ecx
  int v12; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+78h] [rbp-50h] BYREF
  __int64 v15; // [rsp+E0h] [rbp+18h]

  v1 = *(unsigned int **)(a1 + 16);
  v3 = *(_BYTE **)(a1 + 32);
  NextHopAndSource = 0;
  v5 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
    goto LABEL_7;
  if ( !(unsigned __int8)Ipv4pValidateRouteKey(v1) )
    return 3221225485LL;
  if ( *((_QWORD *)v1 + 3) )
  {
    SubInterfaceByLuid = (_QWORD *)IppFindSubInterfaceByLuid((__int64)&Ipv4Global, (__int64)(v1 + 6), (_QWORD *)v1 + 4);
    v5 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v6 = (PRTL_AVL_TABLE *)SubInterfaceByLuid[1];
      if ( *v1 && *v1 != LODWORD((*v6)->BalancedRoot.Parent) )
      {
        IppDereferenceSubInterface(SubInterfaceByLuid);
        return 3221225485LL;
      }
      goto LABEL_7;
    }
  }
  else
  {
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, *v1);
    if ( CompartmentById )
    {
      NextHopAndSource = IppFindNextHopAndSource((_DWORD)CompartmentById, 0, (int)v1 + 40, 0, 0LL);
      IppDereferenceCompartment((__int64)CompartmentById);
      if ( NextHopAndSource < 0 )
        return (unsigned int)NextHopAndSource;
      IppDereferenceLocalAddress(v15);
      v6 = (PRTL_AVL_TABLE *)MEMORY[8];
LABEL_7:
      RtlAcquireWriteLock((__int64)(v6 + 47), &v14);
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)&(*v6)[1].FreeRoutine, &LockHandle);
      v8 = *(_DWORD *)(a1 + 52);
      if ( v8 )
      {
        v11 = v8 - 1;
        if ( !v11 )
        {
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(_DWORD *)(a1 + 48),
                               v6,
                               (__int64)v5,
                               (__int64)(v1 + 1),
                               *((_BYTE *)v1 + 8),
                               (__int64)(v1 + 3),
                               *((_BYTE *)v1 + 16),
                               0,
                               (__int64)v3,
                               (IN6_ADDR *)(v1 + 10),
                               0LL,
                               (__int64 *)(a1 + 56));
LABEL_10:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeReleaseInStackQueuedSpinLock(&v14);
          if ( v5 )
            IppDereferenceSubInterface(v5);
          return (unsigned int)NextHopAndSource;
        }
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
            IppCancelSetAllRouteParameters(
              *(_DWORD *)(a1 + 48),
              (unsigned int)*v6,
              *(_QWORD *)(a1 + 56),
              (_DWORD)v1 + 4,
              *((_BYTE *)v1 + 8));
          else
            NextHopAndSource = -1073741811;
          goto LABEL_10;
        }
      }
      else
      {
        NextHopAndSource = IppValidateSetAllRouteParameters(
                             *(_DWORD *)(a1 + 48),
                             v6,
                             (__int64)v5,
                             (__int64)(v1 + 1),
                             *((_BYTE *)v1 + 8),
                             (__int64)(v1 + 3),
                             *((_BYTE *)v1 + 16),
                             0,
                             (__int64)v3,
                             (IN6_ADDR *)(v1 + 10),
                             0LL,
                             (__int64 *)(a1 + 56));
        if ( NextHopAndSource < 0 )
          goto LABEL_10;
      }
      IppCommitSetAllRouteParameters(
        *(_DWORD *)(a1 + 48),
        (__int64)*v6,
        *(_QWORD *)(a1 + 56),
        (__int64)(v1 + 1),
        *((_BYTE *)v1 + 8),
        v3);
      goto LABEL_10;
    }
  }
  return 3221226021LL;
}
