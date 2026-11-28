/*
 * XREFs of IppCleanupSubInterfaceWorkerRoutine @ 0x1C00945C0
 * Callers:
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C001EDF0 (IpGetAllSubInterfaceParameters.c)
 *     IppDeleteNeighbor @ 0x1C002610C (IppDeleteNeighbor.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppCleanupSubInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  void (__fastcall *v3)(_QWORD *); // rax
  ULONG MaximumProcessorCount; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // rdx
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v8[0] = 0LL;
  v8[1] = 0LL;
  v9 = 0LL;
  v3 = (void (__fastcall *)(_QWORD *))*((_QWORD *)Context + 6);
  if ( v3 )
  {
    v8[0] = *((_QWORD *)Context + 4);
    LODWORD(v9) = 0;
    v3(v8);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 7));
  IppDereferenceInterface(*((PVOID *)Context + 1));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v5 = 1LL;
    v6 = MaximumProcessorCount - 1;
    do
    {
      v7 = (_QWORD *)*((_QWORD *)Context + 12);
      if ( v7[v5] == *v7 )
        v7[v5] = 0LL;
      ++v5;
      --v6;
    }
    while ( v6 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 12), 0LL);
  ExFreePoolWithTag(Context, 0);
}
