/*
 * XREFs of NtfsMessageText @ 0x1C00E4768
 * Callers:
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C00E2FD0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C01324A0 (NtfsSpecialDispatch.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0155CB0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsGetStrippedMessageText @ 0x1C01565D0 (NtfsGetStrippedMessageText.c)
 * Callees:
 *     <none>
 */

BYTE *__fastcall NtfsMessageText(ULONG MessageId)
{
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+48h] [rbp+10h] BYREF

  if ( RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &MessageResourceEntry) < 0 )
    return 0LL;
  else
    return MessageResourceEntry->Text;
}
