/*
 * XREFs of IppInspectInjectReceive @ 0x1C01660D0
 * Callers:
 *     WfpDrainOrderList @ 0x1C013D460 (WfpDrainOrderList.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C0220928 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppDereferenceSubInterface @ 0x1C0070780 (IppDereferenceSubInterface.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x1C015C59C (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppIsBasicIPHeaderContiguous @ 0x1C0166230 (IppIsBasicIPHeaderContiguous.c)
 */

volatile signed __int32 *__fastcall IppInspectInjectReceive(int a1, int a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  int *v6; // rdi
  volatile signed __int32 *result; // rax
  __int64 v11; // r8
  volatile signed __int32 *v12; // rbp
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v14; // rdi
  __int64 v15; // rsi
  volatile signed __int32 *SubInterfaceOnInterfaceByIndexUnderLock; // rsi
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v6 = &Ipv4Global;
  if ( a1 )
    v6 = &Ipv6Global;
  result = (volatile signed __int32 *)IppIsBasicIPHeaderContiguous(a5, v6);
  if ( !(_BYTE)result )
  {
    *(_DWORD *)(v5 + 140) = -1073741285;
    goto LABEL_19;
  }
  result = IppFindCompartmentById((__int64)v6, a2);
  v12 = result;
  if ( !result )
  {
    *(_DWORD *)(v5 + 140) = -1073741275;
    goto LABEL_19;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, a3);
  v14 = (__int64)InterfaceByIndex;
  if ( InterfaceByIndex )
  {
    RtlAcquireReadLock(InterfaceByIndex + 72, &NewIrql);
    if ( a4 )
    {
      SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(v14, a4);
    }
    else
    {
      v15 = *(_QWORD *)(v14 + 360);
      if ( v15 == v14 + 360 )
        goto LABEL_15;
      SubInterfaceOnInterfaceByIndexUnderLock = (volatile signed __int32 *)(v15 - 64);
      if ( !SubInterfaceOnInterfaceByIndexUnderLock )
        goto LABEL_15;
      _InterlockedIncrement(SubInterfaceOnInterfaceByIndexUnderLock + 1);
    }
    if ( SubInterfaceOnInterfaceByIndexUnderLock )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 296));
      *(_DWORD *)(v5 + 136) |= 0x1000000u;
      IppFlcReceivePacketsCore((__int64)SubInterfaceOnInterfaceByIndexUnderLock, (_QWORD *)v5, 1, 0);
      v5 = 0LL;
      KeLowerIrql(NewIrql);
      IppDereferenceSubInterface((PVOID)SubInterfaceOnInterfaceByIndexUnderLock);
      goto LABEL_17;
    }
LABEL_15:
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 296));
    KeLowerIrql(NewIrql);
    *(_DWORD *)(v5 + 140) = -1073741252;
LABEL_17:
    IppDereferenceInterface((PVOID)v14);
    goto LABEL_18;
  }
  *(_DWORD *)(v5 + 140) = -1073741811;
LABEL_18:
  result = (volatile signed __int32 *)IppDereferenceCompartment((PVOID)v12);
LABEL_19:
  if ( v5 )
    return (volatile signed __int32 *)NetioDereferenceNetBufferList(v5, 0LL, v11);
  return result;
}
