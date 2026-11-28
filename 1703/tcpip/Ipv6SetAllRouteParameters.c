/*
 * XREFs of Ipv6SetAllRouteParameters @ 0x1C0189570
 * Callers:
 *     <none>
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C004809C (IppFindSubInterfaceByLuid.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0050858 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0050BBC (IppValidateSetAllRouteParameters.c)
 *     IppDereferenceSubInterface @ 0x1C0070780 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007138C (IppIsCompartmentAccessibleByThread.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0160CB0 (IppCancelSetAllRouteParameters.c)
 *     Ipv6pValidateRouteKey @ 0x1C0189A7C (Ipv6pValidateRouteKey.c)
 */

__int64 __fastcall Ipv6SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // ebx
  _BYTE *v3; // r12
  volatile signed __int32 *v4; // rbp
  __int64 v7; // r14
  volatile signed __int32 *SubInterfaceByLuid; // rax
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // r8
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+60h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v3 = *(_BYTE **)(a1 + 32);
  v4 = 0LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 48LL);
    goto LABEL_5;
  }
  if ( !(unsigned __int8)Ipv6pValidateRouteKey(*(_QWORD *)(a1 + 16)) )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)(v1 + 40), (_QWORD *)(v1 + 48));
  v4 = SubInterfaceByLuid;
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  v7 = *((_QWORD *)SubInterfaceByLuid + 1);
  if ( *(_DWORD *)v1 && *(_DWORD *)v1 != **(_DWORD **)v7 )
  {
    IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
    return 3221225485LL;
  }
LABEL_5:
  if ( IppIsCompartmentAccessibleByThread(*(_QWORD *)v7, 0LL, 1) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &LockHandle);
    while ( *(_DWORD *)(v7 + 392) )
      ;
    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v7 + 192LL, &v13);
    v9 = *(_DWORD *)(a1 + 52);
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
            IppCancelSetAllRouteParameters(
              *(_DWORD *)(a1 + 48),
              *(_QWORD *)v7,
              *(_QWORD *)(a1 + 56),
              v1 + 4,
              *(_BYTE *)(v1 + 20));
          else
            v2 = -1073741811;
          goto LABEL_27;
        }
        v12 = *(_QWORD *)(a1 + 56);
        goto LABEL_26;
      }
      v2 = IppValidateSetAllRouteParameters(
             *(_DWORD *)(a1 + 48),
             v7,
             (__int64)v4,
             v1 + 4,
             *(_BYTE *)(v1 + 20),
             v1 + 22,
             *(_BYTE *)(v1 + 38),
             0,
             (__int64)v3,
             (const IN6_ADDR *)(v1 + 56),
             0LL,
             (__int64 *)(a1 + 56));
    }
    else
    {
      v2 = IppValidateSetAllRouteParameters(
             *(_DWORD *)(a1 + 48),
             v7,
             (__int64)v4,
             v1 + 4,
             *(_BYTE *)(v1 + 20),
             v1 + 22,
             *(_BYTE *)(v1 + 38),
             0,
             (__int64)v3,
             (const IN6_ADDR *)(v1 + 56),
             0LL,
             (__int64 *)(a1 + 56));
      if ( v2 >= 0 )
      {
        v12 = *(_QWORD *)(a1 + 56);
LABEL_26:
        IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *(_QWORD *)v7, v12, v1 + 4, *(_BYTE *)(v1 + 20), v3);
      }
    }
LABEL_27:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v13);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_28;
  }
  v2 = -1073741275;
LABEL_28:
  if ( v4 )
    IppDereferenceSubInterface((PVOID)v4);
  return (unsigned int)v2;
}
