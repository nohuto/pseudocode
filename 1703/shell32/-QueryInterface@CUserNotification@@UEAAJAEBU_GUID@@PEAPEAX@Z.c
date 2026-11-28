/*
 * XREFs of ?QueryInterface@CUserNotification@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803265F0
 * Callers:
 *     ?QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117CB0 (-QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserNotification::QueryInterface(CUserNotification *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180501840, a2, a3);
}
