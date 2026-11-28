/*
 * XREFs of BaseRegTranslateToUserClassKey @ 0x180062CDC
 * Callers:
 *     BaseRegGetBestAncestor @ 0x180062880 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyRoot @ 0x180062AE4 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800CB028 (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     KeySemanticsRemovePrefix @ 0x180029BD4 (KeySemanticsRemovePrefix.c)
 *     BaseRegConstructUserClassPrefix @ 0x18002E3BC (BaseRegConstructUserClassPrefix.c)
 */

NTSTATUS __fastcall BaseRegTranslateToUserClassKey(__int64 a1, _UNICODE_STRING *a2, USHORT *a3)
{
  NTSTATUS result; // eax
  UNICODE_STRING Source; // [rsp+20h] [rbp-18h] BYREF

  KeySemanticsRemovePrefix(a1, (__int64)&Source);
  result = BaseRegConstructUserClassPrefix(a1, a2);
  if ( result >= 0 )
  {
    *a3 = a2->Length;
    return RtlAppendUnicodeStringToString(a2, &Source);
  }
  return result;
}
