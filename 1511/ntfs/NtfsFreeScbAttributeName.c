/*
 * XREFs of NtfsFreeScbAttributeName @ 0x1C0015C38
 * Callers:
 *     NtfsFreeAttributeEntry @ 0x1C001E588 (NtfsFreeAttributeEntry.c)
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0126298 (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeScbAttributeName(wchar_t *a1)
{
  if ( a1 && a1 != L"$I30" && a1 != L"$O" && a1 != L"$Q" )
    ExFreePoolWithTag(a1, 0);
}
