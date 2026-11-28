/*
 * XREFs of ?QueryInterface@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180038790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CComObjectNoLock<CSearchCompletedCallback>::QueryInterface(
        CSearchCompletedCallback *a1,
        const struct _GUID *a2,
        void **a3)
{
  return CSearchCompletedCallback::_InternalQueryInterface(a1, a2, a3);
}
