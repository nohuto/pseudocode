/*
 * XREFs of BaseRegTranslateToUserClassKey @ 0x180056990
 * Callers:
 *     BaseRegGetBestAncestor @ 0x180055368 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyRoot @ 0x180056798 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800C85F8 (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     BaseRegConstructUserClassPrefix @ 0x180021484 (BaseRegConstructUserClassPrefix.c)
 *     KeySemanticsRemovePrefix @ 0x1800222BC (KeySemanticsRemovePrefix.c)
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
