/*
 * XREFs of ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x18049E4C0
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18049E3CC (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x18049E870 (-OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x18049E910 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18049E9D8 (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::FindDeviceMonitor(
        CEndpointManager *this,
        const wchar_t *pszDeviceId,
        CEndpointMonitor **pMonitor)
{
  DirectUI::DynamicArray<CEndpointMonitor *,0> *EndpointMonitors; // r9
  int v4; // ebx
  __int64 v5; // rdi
  $C2D357E67374646F714EC4F9E0471D0C *pData; // r9
  CEndpointMonitor *v10; // rbp
  wchar_t *v11; // rcx
  wchar_t *pszId; // [rsp+40h] [rbp+8h] BYREF

  EndpointMonitors = this->_EndpointMonitors;
  v4 = 0;
  *pMonitor = 0LL;
  v5 = 0LL;
  if ( (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0x10000000) != 0 )
        pData = ($C2D357E67374646F714EC4F9E0471D0C *)EndpointMonitors->_Heap._pData;
      else
        pData = &EndpointMonitors->8;
      v10 = pData->_Inplace[v5];
      v4 = v10->pEndpointDevice->GetId(v10->pEndpointDevice, &pszId);
      if ( v4 >= 0 )
      {
        if ( STRINGS_ARE_EQUAL(pszDeviceId, pszId) && !v10->fRemoved )
        {
          v11 = pszId;
          *pMonitor = v10;
          CoTaskMemFree(v11);
          break;
        }
        CoTaskMemFree(pszId);
      }
      EndpointMonitors = this->_EndpointMonitors;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFFu) );
  }
  if ( !*pMonitor )
    return (unsigned int)-2147467259;
  return (unsigned int)v4;
}
