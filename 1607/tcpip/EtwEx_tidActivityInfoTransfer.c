/*
 * XREFs of EtwEx_tidActivityInfoTransfer @ 0x1C001E208
 * Callers:
 *     TcpipEtwTransferActivity @ 0x1C0118020 (TcpipEtwTransferActivity.c)
 *     WfpTransferActivityGuid @ 0x1C0197738 (WfpTransferActivityGuid.c)
 *     WfpTransferActivityId @ 0x1C0197768 (WfpTransferActivityId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EtwEx_tidActivityInfoTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v9[4]; // [rsp+40h] [rbp-38h] BYREF

  EventDescriptor = (EVENT_DESCRIPTOR)ActivityTransfer;
  if ( !Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
    return EtwWriteTransfer(Microsoft_Windows_Networking_CorrelationHandle, &EventDescriptor, a3, a4, 0, 0LL);
  v9[1] = 16LL;
  v9[0] = &Microsoft_Windows_Networking_ProviderId;
  v9[2] = &a7;
  v9[3] = 4LL;
  return EtwWriteTransfer(
           Microsoft_Windows_Networking_CorrelationHandle,
           &EventDescriptor,
           a3,
           a4,
           2u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
