/*
 * XREFs of ?Release@CEndpointMonitor@@UEAAKXZ @ 0x18049E9B0
 * Callers:
 *     ??1CEndpointManager@@QEAA@XZ @ 0x18049E234 (--1CEndpointManager@@QEAA@XZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18049E3CC (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??_GCEndpointMonitor@@QEAAPEAXI@Z @ 0x18049E2D8 (--_GCEndpointMonitor@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CEndpointMonitor::Release(CEndpointMonitor *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->_longRef);
  if ( !v1 && this )
    CEndpointMonitor::`scalar deleting destructor'(this);
  return v1;
}
