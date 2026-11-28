/*
 * XREFs of ?GetWindow@CNotificationClientData@@UEAAJPEAPEAUHWND__@@@Z @ 0x180287130
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureProxyData@CNotificationClientData@@AEAAXXZ @ 0x1802877B4 (-_EnsureProxyData@CNotificationClientData@@AEAAXXZ.c)
 */

__int64 __fastcall CNotificationClientData::GetWindow(CNotificationClientData *this, HWND *a2)
{
  CNotificationClientData::_EnsureProxyData(this);
  *a2 = (HWND)*((_QWORD *)this + 3);
  return 0LL;
}
