/*
 * XREFs of ?Release@CEndpointManager@@UEAAKXZ @ 0x18049CFF0
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x18049B440 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??1CEndpointManager@@QEAA@XZ @ 0x18049E234 (--1CEndpointManager@@QEAA@XZ.c)
 */

__int64 __fastcall CEndpointManager::Release(CEndpointManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(&this->_cRef);
  if ( !v2 && this )
  {
    CEndpointManager::~CEndpointManager(this);
    operator delete(this);
  }
  return v2;
}
