/*
 * XREFs of IppNotifyDadWorker @ 0x1C0165050
 * Callers:
 *     <none>
 * Callees:
 *     IppDadLogEvent @ 0x1C0164634 (IppDadLogEvent.c)
 */

void __fastcall IppNotifyDadWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  IoFreeWorkItem(*(PIO_WORKITEM *)Context);
  IppDadLogEvent(
    (const struct in_addr *)Context + 2,
    *((_DWORD *)Context + 15),
    *((_DWORD *)Context + 14),
    (_BYTE *)Context + 24,
    *((_DWORD *)Context + 16),
    *((_DWORD *)Context + 17));
  ExFreePoolWithTag(Context, 0);
}
