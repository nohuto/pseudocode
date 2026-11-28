/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180466A60
 * Callers:
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BBD40 (-PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVE.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BC3C0 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1803AC380 (-AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1803ADBFC (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803B6A24 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18046678C (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     _lambda_40b2cb290b920715f6b3da735499e150_::operator() @ 0x1804B8F80 (_lambda_40b2cb290b920715f6b3da735499e150_--operator().c)
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x1804B9118 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1804B9830 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1804B9FE4 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x1802BB810 (-CHeapBuffer_Reserve@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectU.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802BBF6C (-SwitchToHeap@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
        DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *this,
        unsigned int uIndex,
        CEndpointMonitor ***ppNewItem)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int v8; // ebx
  CEndpointMonitor **v9; // rsi
  CEndpointMonitor **ptr; // [rsp+50h] [rbp+8h]

  v3 = *(_DWORD *)this & 0xFFFFFFF;
  v4 = uIndex;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = 0;
    if ( (*(_DWORD *)this & 0x10000000) == 0 && v3 == 2 )
      v8 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(this, v7);
    if ( v8 >= 0 )
    {
      if ( (*(_DWORD *)this & 0x10000000) != 0 )
      {
        v8 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::CHeapBuffer_Reserve(
               this,
               v7);
        v9 = v8 < 0 ? ptr : &this->_Heap._pData[v4];
      }
      else
      {
        v8 = 0;
        v9 = &this->_Inplace[v4];
      }
      if ( v8 >= 0 )
      {
        memmove(v9 + 1, v9, 8LL * ((*(_DWORD *)this & 0xFFFFFFF) - (unsigned int)v4));
        *(_DWORD *)this ^= (v7 ^ *(_DWORD *)this) & 0xFFFFFFF;
        if ( (*(_DWORD *)this & 0x20000000) != 0 )
          *v9 = 0LL;
        *ppNewItem = v9;
      }
    }
  }
  return (unsigned int)v8;
}
