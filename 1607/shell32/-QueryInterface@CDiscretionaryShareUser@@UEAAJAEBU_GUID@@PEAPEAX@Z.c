/*
 * XREFs of ?QueryInterface@CDiscretionaryShareUser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180491D90
 * Callers:
 *     ?QueryInterface@CDiscretionaryShareUser@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BEAC0 (-QueryInterface@CDiscretionaryShareUser@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDiscretionaryShareUser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BEAD0 (-QueryInterface@CDiscretionaryShareUser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDiscretionaryShareUser::QueryInterface(
        CDiscretionaryShareUser *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CDiscretionaryShareUser::QueryInterface'::`2'::qit, a2, a3);
}
