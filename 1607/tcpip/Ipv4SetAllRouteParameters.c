/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x1C0094100
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0022D94 (IppFindSubInterfaceByLuid.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0027524 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0027870 (IppValidateSetAllRouteParameters.c)
 *     IppFindNextHopAndSource @ 0x1C00933B4 (IppFindNextHopAndSource.c)
 *     Ipv4pValidateRouteKey @ 0x1C0094298 (Ipv4pValidateRouteKey.c)
 *     IppCancelSetAllRouteParameters @ 0x1C015EDDC (IppCancelSetAllRouteParameters.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // rsi
  bool v2; // zf
  _BYTE *v4; // r12
  int NextHopAndSource; // edi
  volatile signed __int32 *v6; // r13
  _DWORD *v7; // r15
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 *v9; // r14
  int v10; // ecx
  void *CompartmentById; // r14
  int v13; // ecx
  int v14; // ecx
  int v15; // [rsp+28h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+78h] [rbp-50h] BYREF
  int v18; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_DWORD *)(a1 + 48) == 4;
  v4 = *(_BYTE **)(a1 + 32);
  NextHopAndSource = 0;
  v6 = 0LL;
  v19 = 0LL;
  v7 = 0LL;
  if ( v2 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
    goto LABEL_31;
  if ( !(unsigned __int8)Ipv4pValidateRouteKey(v1) )
    return 3221225485LL;
  if ( *(_QWORD *)(v1 + 24) )
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)(v1 + 24), (_QWORD *)(v1 + 32));
    v6 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v9 = (__int64 *)*((_QWORD *)SubInterfaceByLuid + 1);
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != *(_DWORD *)*v9 )
      {
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return 3221225485LL;
      }
      goto LABEL_7;
    }
  }
  else
  {
    CompartmentById = (void *)IppFindCompartmentById((__int64)&Ipv4Global, *(_DWORD *)v1);
    if ( CompartmentById )
    {
      NextHopAndSource = IppFindNextHopAndSource(
                           (__int64)CompartmentById,
                           0LL,
                           (IN6_ADDR *)(v1 + 40),
                           0,
                           0LL,
                           v15,
                           &v19,
                           (__int64)&v20,
                           0LL,
                           &v18);
      IppDereferenceCompartment(CompartmentById);
      if ( NextHopAndSource < 0 )
        return (unsigned int)NextHopAndSource;
      IppDereferenceLocalAddress(v20);
      v7 = (_DWORD *)v19;
      v9 = *(__int64 **)(v19 + 8);
LABEL_7:
      if ( v9 && IppIsCompartmentAccessibleByThread(*v9, 0LL, 1) )
      {
        RtlAcquireWriteLock((__int64)(v9 + 48), &v17);
        RtlAcquireScalableWriteLockAtDpcLevel(*v9 + 192, &LockHandle);
        v10 = *(_DWORD *)(a1 + 52);
        if ( v10 )
        {
          v13 = v10 - 1;
          if ( !v13 )
          {
            NextHopAndSource = IppValidateSetAllRouteParameters(
                                 *(_DWORD *)(a1 + 48),
                                 (__int64)v9,
                                 (__int64)v6,
                                 v1 + 4,
                                 *(_BYTE *)(v1 + 8),
                                 v1 + 12,
                                 *(_BYTE *)(v1 + 16),
                                 0,
                                 (__int64)v4,
                                 (IN6_ADDR *)(v1 + 40),
                                 0LL,
                                 (__int64 *)(a1 + 56));
            goto LABEL_12;
          }
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 == 1 )
              IppCancelSetAllRouteParameters(
                *(_DWORD *)(a1 + 48),
                *v9,
                *(_QWORD *)(a1 + 56),
                v1 + 4,
                *(_BYTE *)(v1 + 8));
            else
              NextHopAndSource = -1073741811;
            goto LABEL_12;
          }
        }
        else
        {
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(_DWORD *)(a1 + 48),
                               (__int64)v9,
                               (__int64)v6,
                               v1 + 4,
                               *(_BYTE *)(v1 + 8),
                               v1 + 12,
                               *(_BYTE *)(v1 + 16),
                               0,
                               (__int64)v4,
                               (IN6_ADDR *)(v1 + 40),
                               0LL,
                               (__int64 *)(a1 + 56));
          if ( NextHopAndSource < 0 )
          {
LABEL_12:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            KeReleaseInStackQueuedSpinLock(&v17);
LABEL_13:
            if ( v6 )
              IppDereferenceSubInterface((PVOID)v6);
            if ( v7 )
            {
              if ( *v7 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v7);
              }
              else if ( *v7 == 1701736521 )
              {
                IppDereferenceNeighbor((__int64)v7);
              }
            }
            return (unsigned int)NextHopAndSource;
          }
        }
        IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v9, *(_QWORD *)(a1 + 56), v1 + 4, *(_BYTE *)(v1 + 8), v4);
        goto LABEL_12;
      }
LABEL_31:
      NextHopAndSource = -1073741275;
      goto LABEL_13;
    }
  }
  return 3221226021LL;
}
