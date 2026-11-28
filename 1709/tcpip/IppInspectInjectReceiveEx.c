/*
 * XREFs of IppInspectInjectReceiveEx @ 0x1C0170F30
 * Callers:
 *     WfpDrainOrderList @ 0x1C0146EF0 (WfpDrainOrderList.c)
 *     IppInspectInjectReceive @ 0x1C0170F00 (IppInspectInjectReceive.c)
 *     IPSecRecvPacketBatched @ 0x1C01871B0 (IPSecRecvPacketBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x1C018E0A0 (IPSecRecvTunnelDatagramBatched.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C023422C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x1C0166AA4 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppIsBasicIPHeaderContiguous @ 0x1C01710E4 (IppIsBasicIPHeaderContiguous.c)
 *     IppBatchRecvPacket @ 0x1C0179D38 (IppBatchRecvPacket.c)
 */

volatile signed __int32 *__fastcall IppInspectInjectReceiveEx(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        KIRQL NewIrql,
        char a8,
        char a9)
{
  __int64 v9; // rbx
  int *v11; // rdi
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v15; // rbp
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v17; // rdi
  int v18; // r9d
  __int64 v19; // rsi
  volatile signed __int32 *SubInterfaceOnInterfaceByIndexUnderLock; // rsi
  int v21; // eax
  char v22; // cl

  v9 = a5;
  v11 = &Ipv4Global;
  if ( a1 )
    v11 = &Ipv6Global;
  result = (volatile signed __int32 *)IppIsBasicIPHeaderContiguous(a5, v11);
  if ( !(_BYTE)result )
  {
    *(_DWORD *)(a5 + 140) = -1073741285;
    goto LABEL_24;
  }
  result = IppFindCompartmentById((__int64)v11, a2);
  v15 = result;
  if ( !result )
  {
    *(_DWORD *)(a5 + 140) = -1073741275;
    goto LABEL_24;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, a3);
  v17 = (__int64)InterfaceByIndex;
  if ( InterfaceByIndex )
  {
    RtlAcquireReadLock(InterfaceByIndex + 72, &NewIrql);
    if ( a4 )
    {
      SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(v17, a4);
    }
    else
    {
      v19 = *(_QWORD *)(v17 + 360);
      if ( v19 == v17 + 360 )
        goto LABEL_15;
      SubInterfaceOnInterfaceByIndexUnderLock = (volatile signed __int32 *)(v19 - 64);
      if ( !SubInterfaceOnInterfaceByIndexUnderLock )
        goto LABEL_15;
      _InterlockedIncrement(SubInterfaceOnInterfaceByIndexUnderLock + 1);
    }
    if ( SubInterfaceOnInterfaceByIndexUnderLock )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 296));
      *(_DWORD *)(a5 + 136) |= 0x1000000u;
      if ( !a6 )
        goto LABEL_20;
      LOBYTE(v18) = a8;
      v21 = IppBatchRecvPacket(a5, (_DWORD)SubInterfaceOnInterfaceByIndexUnderLock, 0, v18, a9);
      v22 = a6;
      if ( v21 < 0 )
        v22 = 0;
      if ( !v22 )
LABEL_20:
        IppFlcReceivePacketsCore((__int64)SubInterfaceOnInterfaceByIndexUnderLock, (_QWORD *)a5, 1, 0);
      v9 = 0LL;
      KeLowerIrql(NewIrql);
      IppDereferenceSubInterface((PVOID)SubInterfaceOnInterfaceByIndexUnderLock);
      goto LABEL_22;
    }
LABEL_15:
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 296));
    KeLowerIrql(NewIrql);
    *(_DWORD *)(a5 + 140) = -1073741252;
LABEL_22:
    IppDereferenceInterface((PVOID)v17);
    goto LABEL_23;
  }
  *(_DWORD *)(a5 + 140) = -1073741811;
LABEL_23:
  result = (volatile signed __int32 *)IppDereferenceCompartment((PVOID)v15);
LABEL_24:
  if ( v9 )
    return (volatile signed __int32 *)NetioDereferenceNetBufferList(v9, 0LL);
  return result;
}
