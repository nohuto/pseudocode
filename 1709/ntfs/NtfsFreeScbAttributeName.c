/*
 * XREFs of NtfsFreeScbAttributeName @ 0x1C000A114
 * Callers:
 *     NtfsFreeAttributeEntry @ 0x1C0024B9C (NtfsFreeAttributeEntry.c)
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C013B2A8 (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeScbAttributeName(wchar_t *a1)
{
  if ( a1 && a1 != L"$I30" && a1 != L"$O" && a1 != L"$Q" )
    ExFreePoolWithTag(a1, 0);
}
