/*
 * XREFs of ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180041DA0
 * Callers:
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109720 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     RegGetFirstShotQISearch @ 0x180041E54 (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::v_InternalQueryInterface(
        CAppSuggestedLocationsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(*((_QWORD *)this + 14), this, &off_180615210, a2, a3);
}
