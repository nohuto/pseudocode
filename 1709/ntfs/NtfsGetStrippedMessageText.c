/*
 * XREFs of NtfsGetStrippedMessageText @ 0x1C01565D0
 * Callers:
 *     NtfsBuildPathNameForEventLog @ 0x1C01560E8 (NtfsBuildPathNameForEventLog.c)
 *     NtfsBuildAttributeString @ 0x1C01B6718 (NtfsBuildAttributeString.c)
 *     NtfsEventLogCorruption @ 0x1C01B89B4 (NtfsEventLogCorruption.c)
 * Callees:
 *     NtfsMessageText @ 0x1C00E4768 (NtfsMessageText.c)
 */

__int64 __fastcall NtfsGetStrippedMessageText(ULONG MessageId, PUNICODE_STRING DestinationString)
{
  unsigned __int32 Message; // esi
  BYTE *v5; // rax
  PWCH Buffer; // r8
  WCHAR v7; // dx
  USHORT v8; // cx
  PMESSAGE_RESOURCE_ENTRY v10; // [rsp+48h] [rbp+10h] BYREF

  Message = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &v10);
  v5 = NtfsMessageText(MessageId);
  RtlInitUnicodeString(DestinationString, (PCWSTR)v5);
  if ( DestinationString->Length >= 2u )
  {
    Buffer = DestinationString->Buffer;
    do
    {
      v7 = Buffer[((unsigned __int64)DestinationString->Length >> 1) - 1];
      if ( v7 != 13 && v7 != 10 )
        break;
      v8 = DestinationString->Length - 2;
      DestinationString->Length = v8;
    }
    while ( v8 >= 2u );
  }
  return Message;
}
