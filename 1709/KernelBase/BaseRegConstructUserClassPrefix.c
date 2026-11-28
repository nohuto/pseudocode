/*
 * XREFs of BaseRegConstructUserClassPrefix @ 0x18001CE28
 * Callers:
 *     BaseRegTranslateToUserClassKey @ 0x18001CD88 (BaseRegTranslateToUserClassKey.c)
 * Callees:
 *     <none>
 */

int __fastcall BaseRegConstructUserClassPrefix(__int64 a1, _UNICODE_STRING *a2)
{
  int result; // eax
  UNICODE_STRING Source; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    Source.Buffer = (PWCH)(*(_QWORD *)(a1 + 16) + 32LL);
    Source.Length = *(_WORD *)(a1 + 6) - 44;
    RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\User");
    RtlCopyUnicodeString(a2, &DestinationString);
    result = RtlAppendUnicodeStringToString(a2, &Source);
    if ( result < 0 )
      return result;
    return RtlAppendUnicodeToString(a2, L"_Classes");
  }
  result = RtlFormatCurrentUserKeyPath(&Source);
  if ( result >= 0 )
  {
    RtlCopyUnicodeString(a2, &Source);
    RtlFreeUnicodeString(&Source);
    return RtlAppendUnicodeToString(a2, L"_Classes");
  }
  return result;
}
