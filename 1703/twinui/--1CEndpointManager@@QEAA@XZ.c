/*
 * XREFs of ??1CEndpointManager@@QEAA@XZ @ 0x18049E234
 * Callers:
 *     ?Release@CEndpointManager@@UEAAKXZ @ 0x18049CFF0 (-Release@CEndpointManager@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x18049E9B0 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 */

void __fastcall CEndpointManager::~CEndpointManager(CEndpointManager *this)
{
  DirectUI::DynamicArray<CEndpointMonitor *,0> *EndpointMonitors; // rax
  __int64 v3; // rdi
  DirectUI::DynamicArray<CEndpointMonitor *,0> *v4; // rax
  $C2D357E67374646F714EC4F9E0471D0C *pData; // rsi
  CEndpointMonitor *v6; // rsi
  IMMDeviceEnumerator *pDeviceEnumerator; // rcx

  this->__vftable = (CEndpointManager_vtbl *)CEndpointManager::`vftable';
  EndpointMonitors = this->_EndpointMonitors;
  if ( EndpointMonitors )
  {
    v3 = 0LL;
    if ( (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFF) != 0 )
    {
      do
      {
        v4 = this->_EndpointMonitors;
        if ( (*(_DWORD *)&v4->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0x10000000) != 0 )
          pData = ($C2D357E67374646F714EC4F9E0471D0C *)v4->_Heap._pData;
        else
          pData = &v4->8;
        v6 = pData->_Inplace[v3];
        if ( !v6->fRemoved )
          v6->pEndpointVolume->UnregisterControlChangeNotify(v6->pEndpointVolume, v6);
        CEndpointMonitor::Release(v6);
        v3 = (unsigned int)(v3 + 1);
      }
      while ( (unsigned int)v3 < (*(_DWORD *)&this->_EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFFu) );
    }
  }
  pDeviceEnumerator = this->pDeviceEnumerator;
  if ( pDeviceEnumerator )
    pDeviceEnumerator->Release(pDeviceEnumerator);
}
