/*
 * XREFs of NtfsFreeScbAttributeName @ 0x1C000C008
 * Callers:
 *     NtfsFreeAttributeEntry @ 0x1C00204C8 (NtfsFreeAttributeEntry.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0149B6C (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeScbAttributeName(wchar_t *a1)
{
  if ( a1 && a1 != L"$I30" && a1 != L"$O" && a1 != L"$Q" )
    ExFreePoolWithTag(a1, 0);
}
