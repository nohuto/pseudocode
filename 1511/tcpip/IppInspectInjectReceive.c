/*
 * XREFs of IppInspectInjectReceive @ 0x1C01539F0
 * Callers:
 *     WfpDrainOrderList @ 0x1C01367C8 (WfpDrainOrderList.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C01FB208 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     IppDereferenceSubInterface @ 0x1C00669E0 (IppDereferenceSubInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x1C014F23C (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppFindAnySubInterfaceOnInterfaceUnderLock @ 0x1C0152BA8 (IppFindAnySubInterfaceOnInterfaceUnderLock.c)
 *     IppIsBasicIPHeaderContiguous @ 0x1C0153B30 (IppIsBasicIPHeaderContiguous.c)
 */

__int64 __fastcall IppInspectInjectReceive(int a1, unsigned int a2, unsigned int a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  int *v6; // rdi
  __int64 result; // rax
  __int64 v11; // rbp
  __int64 InterfaceByIndex; // rax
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
    result = (__int64)IppFindCompartmentById((__int64)v6, a2);
    v11 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex(result, a3);
      v13 = (volatile signed __int32 *)InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        RtlAcquireReadLock((volatile signed __int32 *)(InterfaceByIndex + 288), &NewIrql);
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
