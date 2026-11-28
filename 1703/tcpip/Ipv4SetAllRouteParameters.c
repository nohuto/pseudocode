/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x1C00AAEE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindSubInterfaceByLuid @ 0x1C004809C (IppFindSubInterfaceByLuid.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0050858 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0050BBC (IppValidateSetAllRouteParameters.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0070780 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007138C (IppIsCompartmentAccessibleByThread.c)
 *     Ipv4pValidateRouteKey @ 0x1C00AB084 (Ipv4pValidateRouteKey.c)
 *     IppFindNextHopAndSource @ 0x1C00BBF24 (IppFindNextHopAndSource.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0160CB0 (IppCancelSetAllRouteParameters.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // rsi
  _BYTE *v2; // r12
  int NextHopAndSource; // edi
  volatile signed __int32 *v4; // r13
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v7; // r15
  int v8; // ecx
  __int64 v9; // r8
  volatile signed __int32 *CompartmentById; // r14
  int v12; // ecx
  int v13; // ecx
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+60h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-50h] BYREF
  __int64 v16; // [rsp+E8h] [rbp+20h]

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
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)(v1 + 24), (_QWORD *)(v1 + 32));
    v4 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v7 = *((_QWORD *)SubInterfaceByLuid + 1);
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != **(_DWORD **)v7 )
      {
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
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
      IppDereferenceLocalAddress(v16);
      v7 = MEMORY[8];
LABEL_7:
      if ( v7 && IppIsCompartmentAccessibleByThread(*(_QWORD *)v7, 0LL, 1) )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &LockHandle);
        while ( *(_DWORD *)(v7 + 392) )
          ;
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v7 + 192LL, &v14);
        v8 = *(_DWORD *)(a1 + 52);
        if ( v8 )
        {
          v12 = v8 - 1;
          if ( !v12 )
          {
            NextHopAndSource = IppValidateSetAllRouteParameters(
                                 *(_DWORD *)(a1 + 48),
                                 v7,
                                 (__int64)v4,
                                 v1 + 4,
                                 *(_BYTE *)(v1 + 8),
                                 v1 + 12,
                                 *(_BYTE *)(v1 + 16),
                                 0,
                                 (__int64)v2,
                                 (const IN6_ADDR *)(v1 + 40),
                                 0LL,
                                 (__int64 *)(a1 + 56));
            goto LABEL_15;
          }
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 == 1 )
              IppCancelSetAllRouteParameters(
                *(_DWORD *)(a1 + 48),
                *(_QWORD *)v7,
                *(_QWORD *)(a1 + 56),
                v1 + 4,
                *(_BYTE *)(v1 + 8));
            else
              NextHopAndSource = -1073741811;
            goto LABEL_15;
          }
          v9 = *(_QWORD *)(a1 + 56);
        }
        else
        {
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(_DWORD *)(a1 + 48),
                               v7,
                               (__int64)v4,
                               v1 + 4,
                               *(_BYTE *)(v1 + 8),
                               v1 + 12,
                               *(_BYTE *)(v1 + 16),
                               0,
                               (__int64)v2,
                               (const IN6_ADDR *)(v1 + 40),
                               0LL,
                               (__int64 *)(a1 + 56));
          if ( NextHopAndSource < 0 )
          {
LABEL_15:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v14);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_16;
          }
          v9 = *(_QWORD *)(a1 + 56);
        }
        IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *(_QWORD *)v7, v9, v1 + 4, *(_BYTE *)(v1 + 8), v2);
        goto LABEL_15;
      }
LABEL_34:
      NextHopAndSource = -1073741275;
LABEL_16:
      if ( v4 )
        IppDereferenceSubInterface((PVOID)v4);
      return (unsigned int)NextHopAndSource;
    }
  }
  return 3221226021LL;
}
