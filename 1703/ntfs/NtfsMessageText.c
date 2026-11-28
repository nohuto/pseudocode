/*
 * XREFs of NtfsMessageText @ 0x1C0141740
 * Callers:
 *     NtfsSpecialDispatch @ 0x1C011E210 (NtfsSpecialDispatch.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0141690 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsGetStrippedMessageText @ 0x1C01A6894 (NtfsGetStrippedMessageText.c)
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
