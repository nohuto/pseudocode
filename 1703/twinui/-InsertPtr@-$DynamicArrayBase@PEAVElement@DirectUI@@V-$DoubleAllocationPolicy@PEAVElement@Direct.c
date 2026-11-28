/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802E7CDC
 * Callers:
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802E7F60 (-PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVE.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802E8620 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1803E1A60 (-AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1803E32AC (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803EBFB4 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18049E3CC (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     _lambda_40b2cb290b920715f6b3da735499e150_::operator() @ 0x1804F4FD0 (_lambda_40b2cb290b920715f6b3da735499e150_--operator().c)
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x1804F5168 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1804F589C (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1804F603C (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAUtagPOINT@@@Z @ 0x1802E78D0 (-CHeapBuffer_InsertPtr@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@Direc.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802E81E4 (-SwitchToHeap@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$.c)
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
  int inserted; // eax
  CEndpointMonitor **v10; // rsi
  CEndpointMonitor **ptr; // [rsp+50h] [rbp+8h] BYREF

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
    if ( (*(_DWORD *)this & 0x10000000) == 0 && (*(_DWORD *)this & 0xFFFFFFF) == 2 )
      v8 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(this, v7);
    if ( v8 >= 0 )
    {
      if ( (*(_DWORD *)this & 0x10000000) != 0 )
      {
        inserted = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::CHeapBuffer_InsertPtr(
                     this,
                     v4,
                     v7,
                     &ptr);
        v10 = ptr;
        v8 = inserted;
      }
      else
      {
        v8 = 0;
        v10 = &this->_Inplace[v4];
      }
      if ( v8 >= 0 )
      {
        memmove(v10 + 1, v10, 8LL * ((*(_DWORD *)this & 0xFFFFFFF) - (unsigned int)v4));
        *(_DWORD *)this ^= (v7 ^ *(_DWORD *)this) & 0xFFFFFFF;
        if ( (*(_DWORD *)this & 0x20000000) != 0 )
          *v10 = 0LL;
        *ppNewItem = v10;
      }
    }
  }
  return (unsigned int)v8;
}
