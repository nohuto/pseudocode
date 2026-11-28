/*
 * XREFs of ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x18049E594
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180188340 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18049C730 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18049E9D8 (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::GetDefaultEndpoint(CEndpointManager *this, CEndpointMonitor **ppMonitor)
{
  int v4; // ebx
  DirectUI::DynamicArray<CEndpointMonitor *,0> *EndpointMonitors; // rcx
  __int64 v6; // rdi
  CEndpointMonitor **v7; // rcx
  CEndpointMonitor *v8; // r14
  bool v9; // al
  wchar_t *v10; // rcx
  wchar_t *pszId; // [rsp+60h] [rbp+8h] BYREF
  IMMDevice *pDefaultDevice; // [rsp+68h] [rbp+10h] BYREF
  wchar_t *pszDefaultId; // [rsp+70h] [rbp+18h] BYREF

  *ppMonitor = 0LL;
  pDefaultDevice = 0LL;
  v4 = this->pDeviceEnumerator->GetDefaultAudioEndpoint(this->pDeviceEnumerator, eRender, eConsole, &pDefaultDevice);
  if ( v4 >= 0 )
  {
    v4 = pDefaultDevice->GetId(pDefaultDevice, &pszDefaultId);
    if ( v4 >= 0 )
    {
      EndpointMonitors = this->_EndpointMonitors;
      v6 = 0LL;
      if ( (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v7 = (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0x10000000) != 0
             ? EndpointMonitors->_Heap._pData
             : (CEndpointMonitor **)&EndpointMonitors->8;
          v8 = v7[v6];
          v8->pEndpointDevice->GetId(v8->pEndpointDevice, &pszId);
          v9 = STRINGS_ARE_EQUAL(pszId, pszDefaultId);
          v10 = pszId;
          if ( v9 )
            break;
          CoTaskMemFree(pszId);
          EndpointMonitors = this->_EndpointMonitors;
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 >= (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFFu) )
            goto LABEL_11;
        }
        *ppMonitor = v8;
        CoTaskMemFree(v10);
      }
    }
LABEL_11:
    CoTaskMemFree(pszDefaultId);
  }
  if ( !*ppMonitor )
    v4 = -2147467259;
  if ( pDefaultDevice )
    ((void (*)(void))pDefaultDevice->Release)();
  return (unsigned int)v4;
}
