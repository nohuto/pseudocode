/*
 * XREFs of Controller_DuplicateUnicodeString @ 0x1C0010BD0
 * Callers:
 *     Controller_SetIdStrings @ 0x1C000EA20 (Controller_SetIdStrings.c)
 * Callees:
 *     RtlUnicodeStringCopy @ 0x1C000D2BC (RtlUnicodeStringCopy.c)
 */

NTSTATUS __fastcall Controller_DuplicateUnicodeString(PCUNICODE_STRING SourceString, PUNICODE_STRING DestinationString)
{
  wchar_t *PoolWithTag; // rax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = 0LL;
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, SourceString->MaximumLength, 0x44434855u);
  DestinationString->Buffer = PoolWithTag;
  if ( !PoolWithTag )
    return -1073741670;
  DestinationString->MaximumLength = SourceString->MaximumLength;
  return RtlUnicodeStringCopy(DestinationString, SourceString);
}
