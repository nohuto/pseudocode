/*
 * XREFs of ?SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1804E72D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::SetLocalTypeAheadSettings(
        CTypeAheadFramework *this,
        const struct TYPEAHEAD_LOCAL_SETTINGS *a2)
{
  return CTypeAheadLocalSettings::Init((CTypeAheadFramework *)((char *)this + 200), a2);
}
