/*
 * XREFs of HandlePdoQueryInterface @ 0x1C0022560
 * Callers:
 *     DispatchPdoPnp @ 0x1C0021240 (DispatchPdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0003180 (UsbcCompleteIrp.c)
 *     UsbcForwardIrp @ 0x1C0004830 (UsbcForwardIrp.c)
 */

__int64 __fastcall HandlePdoQueryInterface(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _LARGE_INTEGER v5; // rax
  unsigned int Status; // ebx
  _LARGE_INTEGER ByteOffset; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( RtlCompareMemory(
         CurrentStackLocation->Parameters.Create.SecurityContext,
         &GUID_D3COLD_SUPPORT_INTERFACE,
         0x10uLL) == 16 )
  {
    if ( CurrentStackLocation->Parameters.QueryInterface.Size == 72
      && CurrentStackLocation->Parameters.QueryInterface.Version == 1
      && *(_BYTE *)(*(_QWORD *)(a1 + 232) + 441LL) )
    {
      ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
      Status = 0;
      *(_QWORD *)(ByteOffset.QuadPart + 32) = D3ColdSupportInterfaceFunctionSetD3ColdSupport;
      *(_QWORD *)(ByteOffset.QuadPart + 40) = D3ColdSupportInterfaceFunctionGetIdleWakeInfo;
      *(_QWORD *)(ByteOffset.QuadPart + 24) = D3ColdSupportFunctionInterfaceDereference;
      *(_QWORD *)(ByteOffset.QuadPart + 16) = D3ColdSupportFunctionInterfaceReference;
      *(_QWORD *)(ByteOffset.QuadPart + 48) = D3ColdSupportInterfaceFunctionGetD3ColdCapability;
      *(_QWORD *)(ByteOffset.QuadPart + 56) = D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport;
      *(_QWORD *)(ByteOffset.QuadPart + 64) = D3ColdSupportInterfaceFunctionGetLastTransitionStatus;
      *(_DWORD *)ByteOffset.QuadPart = 65608;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = a1;
      goto LABEL_6;
    }
    goto LABEL_8;
  }
  if ( RtlCompareMemory(CurrentStackLocation->Parameters.Create.SecurityContext, &GUID_PNP_LOCATION_INTERFACE, 0x10uLL) != 16 )
    return (unsigned int)UsbcForwardIrp(*(_QWORD *)(a1 + 232), *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL), a2);
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x28u
    || !CurrentStackLocation->Parameters.QueryInterface.Version )
  {
LABEL_8:
    Status = a2->IoStatus.Status;
    goto LABEL_6;
  }
  v5 = CurrentStackLocation->Parameters.Read.ByteOffset;
  Status = 0;
  *(_QWORD *)(v5.QuadPart + 16) = PnpLocationInterfaceDereference;
  *(_QWORD *)(v5.QuadPart + 24) = PnpLocationInterfaceDereference;
  *(_QWORD *)(v5.QuadPart + 32) = PnpLocationInterfaceGetLocationStrings;
  *(_DWORD *)v5.QuadPart = 65576;
  *(_QWORD *)(v5.QuadPart + 8) = a1;
LABEL_6:
  UsbcCompleteIrp(*(_QWORD *)(a1 + 232), Status, a2);
  return Status;
}
