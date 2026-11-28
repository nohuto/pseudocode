/*
 * XREFs of _anonymous_namespace_::IsTimeMoreRecent @ 0x180456B00
 * Callers:
 *     _anonymous_namespace_::CompareAppUsageTimes @ 0x180455FF0 (_anonymous_namespace_--CompareAppUsageTimes.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsTimeMoreRecent(const FILETIME *a1, const FILETIME *a2)
{
  return CompareFileTime(a1, a2) > 0;
}
