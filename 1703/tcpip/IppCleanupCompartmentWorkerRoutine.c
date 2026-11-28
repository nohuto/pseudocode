/*
 * XREFs of IppCleanupCompartmentWorkerRoutine @ 0x1C016D670
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0085470 (IppNotifyCompartmentChangeToNlClients.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 *     IppUninitializePathSet @ 0x1C01634B4 (IppUninitializePathSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C016D858 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C0174F60 (IppUninitializeMfeSet.c)
 */

void __fastcall IppCleanupCompartmentWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_qqqq(
      *(unsigned __int16 *)(*((_QWORD *)Context + 5) + 28LL),
      &IP_COMPARTMENT_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(*((_QWORD *)Context + 5) + 28LL),
      0,
      0);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 16));
  NetioShutdownWorkQueue(Context + 80);
  IppNotifyCompartmentChangeToNlClients((int *)Context, 0);
  IppUninitializeIprLockedSet(Context + 192);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(Context + 592));
  *((_DWORD *)Context + 168) = 0;
  IppUninitializePathSet((__int64)(Context + 768));
  IppUninitializePathSet((__int64)(Context + 1216));
  IppUninitializeMfeSet(*((_QWORD *)Context + 89));
  if ( !*((_QWORD *)Context + 211) )
    ExFreePoolWithTag(*((PVOID *)Context + 210), 0);
  ExFreePoolWithTag(Context, 0);
}
