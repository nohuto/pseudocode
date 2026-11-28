/*
 * XREFs of ?QueryInterface@CEnumUITasks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumUITasks::QueryInterface(CEnumUITasks *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CEnumUITasks::QueryInterface'::`2'::qit, a2, a3);
}
