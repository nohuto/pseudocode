/*
 * XREFs of IppInspectInjectReceive @ 0x1C015D8F0
 * Callers:
 *     WfpDrainOrderList @ 0x1C013EA5C (WfpDrainOrderList.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C020C348 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x1C0159128 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppFindAnySubInterfaceOnInterfaceUnderLock @ 0x1C015CC90 (IppFindAnySubInterfaceOnInterfaceUnderLock.c)
 *     IppIsBasicIPHeaderContiguous @ 0x1C015DA30 (IppIsBasicIPHeaderContiguous.c)
 */

__int64 __fastcall IppInspectInjectReceive(int a1, unsigned int a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  int *v6; // rdi
  __int64 result; // rax
  void *v11; // rbp
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v13; // rdi
  __int64 SubInterfaceOnInterfaceByIndexUnderLock; // rax
  void *v15; // rsi
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v6 = &Ipv4Global;
  if ( a1 )
    v6 = &Ipv6Global;
  result = IppIsBasicIPHeaderContiguous(a5, v6);
  if ( (_BYTE)result )
  {
    result = IppFindCompartmentById((__int64)v6, a2);
    v11 = (void *)result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex(result, a3);
      v13 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        RtlAcquireReadLock(InterfaceByIndex + 72, &NewIrql);
        if ( a4 )
          SubInterfaceOnInterfaceByIndexUnderLock = (__int64)IppFindSubInterfaceOnInterfaceByIndexUnderLock(
                                                               (__int64)v13,
                                                               a4);
        else
          SubInterfaceOnInterfaceByIndexUnderLock = IppFindAnySubInterfaceOnInterfaceUnderLock((__int64)v13);
        _InterlockedDecrement(v13 + 74);
        v15 = (void *)SubInterfaceOnInterfaceByIndexUnderLock;
        if ( SubInterfaceOnInterfaceByIndexUnderLock )
        {
          *(_DWORD *)(v5 + 136) |= 0x1000000u;
          IppFlcReceivePacketsCore(SubInterfaceOnInterfaceByIndexUnderLock, (_QWORD *)v5, 1, 0);
          v5 = 0LL;
          KeLowerIrql(NewIrql);
          IppDereferenceSubInterface(v15);
        }
        else
        {
          KeLowerIrql(NewIrql);
          *(_DWORD *)(v5 + 140) = -1073741252;
        }
        IppDereferenceInterface((PVOID)v13);
      }
      else
      {
        *(_DWORD *)(v5 + 140) = -1073741811;
      }
      result = IppDereferenceCompartment(v11);
    }
    else
    {
      *(_DWORD *)(v5 + 140) = -1073741275;
    }
  }
  else
  {
    *(_DWORD *)(v5 + 140) = -1073741285;
  }
  if ( v5 )
    return NetioDereferenceNetBufferList(v5, 0LL);
  return result;
}
