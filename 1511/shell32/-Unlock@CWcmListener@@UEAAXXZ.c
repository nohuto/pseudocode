/*
 * XREFs of ?Unlock@CWcmListener@@UEAAXXZ @ 0x1805D1500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWcmListener::Unlock(CWcmListener *this)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
}
