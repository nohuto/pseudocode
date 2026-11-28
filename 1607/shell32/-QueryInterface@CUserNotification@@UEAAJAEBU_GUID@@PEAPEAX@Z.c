/*
 * XREFs of ?QueryInterface@CUserNotification@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801907D0
 * Callers:
 *     ?QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8D00 (-QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserNotification::QueryInterface(CUserNotification *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A8858, a2, a3);
}
