/*
 * XREFs of ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18046678C
 * Callers:
 *     ?ManageEndpoints@CEndpointManager@@QEAAJXZ @ 0x180466B44 (-ManageEndpoints@CEndpointManager@@QEAAJXZ.c)
 *     ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x180466C80 (-OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x180466E10 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x180466880 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180466A60 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x180466EB0 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 *     ?Initialize@CEndpointMonitor@@QEAAJXZ @ 0x180466F00 (-Initialize@CEndpointMonitor@@QEAAJXZ.c)
 */

__int64 __fastcall CEndpointManager::CreateNewDeviceMonitor(CEndpointManager *this, const wchar_t *pszDeviceId)
{
  CEndpointMonitor *v4; // rbx
  HWND__ *hWnd; // rax
  int inserted; // edi
  CEndpointMonitor *pMonitor; // [rsp+40h] [rbp+18h] BYREF

  if ( CEndpointManager::FindDeviceMonitor(this, pszDeviceId, &pMonitor) >= 0 )
  {
    v4 = pMonitor;
    inserted = 0;
    pMonitor->fRemoved = 0;
    goto LABEL_12;
  }
  v4 = (CEndpointMonitor *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    hWnd = this->_hWnd;
    v4->pEndpointVolume = 0LL;
    v4->pEndpointMetering = 0LL;
    v4->__vftable = (CEndpointMonitor_vtbl *)CEndpointMonitor::`vftable';
    v4->fRemoved = 0;
    v4->_longRef = 1;
    v4->_hWnd = hWnd;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    inserted = this->pDeviceEnumerator->GetDevice(this->pDeviceEnumerator, pszDeviceId, &v4->pEndpointDevice);
    if ( inserted < 0 )
      goto LABEL_13;
    inserted = CEndpointMonitor::Initialize(v4);
    if ( inserted < 0 )
      goto LABEL_13;
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                 this->_EndpointMonitors,
                 *(_DWORD *)&this->_EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFF,
                 (CEndpointMonitor ***)&pMonitor);
    if ( inserted >= 0 )
      pMonitor->__vftable = (CEndpointMonitor_vtbl *)v4;
LABEL_12:
    if ( inserted >= 0 )
      return (unsigned int)inserted;
LABEL_13:
    CEndpointMonitor::Release(v4);
    return (unsigned int)inserted;
  }
  return (unsigned int)-2147024882;
}
