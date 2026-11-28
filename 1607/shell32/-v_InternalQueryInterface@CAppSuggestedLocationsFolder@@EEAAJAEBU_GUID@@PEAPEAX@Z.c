/*
 * XREFs of ?v_InternalQueryInterface@CAppSuggestedLocationsFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000BDD0
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED840 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801022A0 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CD00 (-QueryInterface@CFSFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     RegGetFirstShotQISearch @ 0x18000BF08 (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::v_InternalQueryInterface(
        CAppSuggestedLocationsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(*((_QWORD *)this + 14), this, &off_180584870, a2, a3);
}
