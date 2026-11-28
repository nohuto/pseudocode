/*
 * XREFs of ?v_InternalQueryInterface@CNetFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801646C0
 * Callers:
 *     <none>
 * Callees:
 *     RegGetFirstShotQISearch @ 0x180041E54 (RegGetFirstShotQISearch.c)
 */

__int64 __fastcall CNetFolder::v_InternalQueryInterface(CNetFolder *this, const struct _GUID *a2, void **a3)
{
  return RegGetFirstShotQISearch(
           *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17),
           this,
           (const QITAB *)&off_18061B3A0,
           a2,
           a3);
}
