/*
 * XREFs of BaseRegTranslateToMachineClassKey @ 0x180062C68
 * Callers:
 *     BaseRegGetBestAncestor @ 0x180062880 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyRoot @ 0x180062AE4 (BaseRegOpenClassKeyRoot.c)
 * Callees:
 *     KeySemanticsRemovePrefix @ 0x180029BD4 (KeySemanticsRemovePrefix.c)
 */

NTSTATUS __fastcall BaseRegTranslateToMachineClassKey(__int64 a1, _UNICODE_STRING *a2, _WORD *a3)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING Source; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\Machine\\Software\\Classes");
  KeySemanticsRemovePrefix(a1, (__int64)&Source);
  RtlCopyUnicodeString(a2, &DestinationString);
  *a3 = 68;
  return RtlAppendUnicodeStringToString(a2, &Source);
}
