/*
 * XREFs of IppFindInterfaceForThread @ 0x1C001AE5C
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1C000531C (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00107E0 (IpGetAllResolveNeighborParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C001B050 (IpGetAllNeighborParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C001E000 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllRouteParameters @ 0x1C0021F50 (IpGetAllRouteParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0094950 (IpGetAllInterfaceHopParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0165E30 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C0166130 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C0168048 (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01722F0 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0173E10 (IpSetAllLocalMulticastAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0174FC0 (IppGetAllLocalAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C017DB00 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C017DE44 (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1C0191EF0 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C0192160 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C019A5F0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C019A840 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppGetThreadCompartmentInfo @ 0x1C0020D2C (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceForThread(__int64 a1, _BYTE *a2, char a3, _QWORD *a4)
{
  __int64 v5; // rbx
  KIRQL v9; // bp
  _QWORD *i; // rdx
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rsi
  int v13; // edx
  __int64 v15; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-50h] BYREF

  v5 = a1 + 17752;
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 17768); i != (_QWORD *)(a1 + 17768); i = (_QWORD *)*i )
  {
    v11 = (volatile signed __int32 *)(i - 19);
    if ( *a4 == *(i - 17) )
    {
      _InterlockedIncrement(v11 + 36);
      goto LABEL_8;
    }
  }
  v11 = 0LL;
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17760));
  KeLowerIrql(v9);
  if ( v11 )
  {
    v12 = *(_QWORD *)v11;
    if ( !a2 )
    {
      a2 = v17;
      IppGetThreadCompartmentInfo(*(_QWORD *)(v12 + 40), v17);
    }
    v13 = *((_DWORD *)a2 + 1);
    if ( v13 != *(_DWORD *)v12 )
    {
      if ( !a3 && *(_DWORD *)a2 != -1 )
        goto LABEL_21;
      v15 = *((_QWORD *)a2 + 1) - *(_QWORD *)(v12 + 4);
      if ( !v15 )
        v15 = *((_QWORD *)a2 + 2) - *(_QWORD *)(v12 + 12);
      if ( v15 && (*(_DWORD *)a2 != -1 || v13 != 1) )
      {
LABEL_21:
        IppDereferenceInterface((PVOID)v11);
        return 0LL;
      }
    }
  }
  return v11;
}
