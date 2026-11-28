/*
 * XREFs of ?Lock@CWcmListener@@UEAAXXZ @ 0x1805D1460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWcmListener::Lock(CWcmListener *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
}
