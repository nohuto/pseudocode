/*
 * XREFs of ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1804F603C
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1804F5D7C (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802E7CDC (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1803E1C28 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Create@?$DynamicArray@I$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1804F52C8 (-Create@-$DynamicArray@I$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1804F5638 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1804F632C (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForAddition(
        CProjectDeviceList *this,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *deviceList,
        DirectUI::DynamicArray<DirectUI::Element *,0> **ppelPendingAdds,
        DirectUI::DynamicArray<unsigned int,0> **ppPendingAddIndices)
{
  CProjectDeviceList *v7; // r13
  unsigned int v8; // ebp
  bool v9; // dl
  unsigned int v10; // ecx
  int inserted; // ebx
  DirectUI::Element *peHost; // rcx
  __int64 v13; // rdi
  __int64 Children; // r14
  __int64 v15; // rdx
  DirectUI::Element *v16; // r13
  DirectUI::DynamicArray<unsigned int,0> *v17; // rdi
  unsigned int *pData; // rcx
  unsigned int v19; // edi
  DirectUI::DynamicArray<DirectUI::Element *,0> *v20; // rax
  $7519656052D38F8AB26831FE13117AE1 *v21; // rax
  DirectUI::DynamicArray<DirectUI::Element *,0> *v22; // rdi
  DirectUI::Element **v23; // rcx
  BOOL v25; // [rsp+20h] [rbp-68h]
  DirectUI::Element *peTile; // [rsp+40h] [rbp-48h] BYREF
  CValuePtr spChildrenValue; // [rsp+48h] [rbp-40h] BYREF
  unsigned int *ppNewItem; // [rsp+50h] [rbp-38h] BYREF
  CEndpointMonitor **v29; // [rsp+58h] [rbp-30h] BYREF

  v7 = this;
  v8 = 0;
  inserted = DirectUI::DynamicArray<DirectUI::Element *,0>::Create((unsigned int)this, 1, ppelPendingAdds);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  inserted = DirectUI::DynamicArray<unsigned int,0>::Create(v10, v9, ppPendingAddIndices);
  if ( inserted >= 0 )
  {
    peHost = v7->_peHost;
    spChildrenValue._pv = 0LL;
    v13 = 0LL;
    Children = DirectUI::Element::GetChildren(peHost, &spChildrenValue);
    if ( deviceList->_celem )
    {
      while ( inserted >= 0 )
      {
        if ( Children
          && v8 < (*(_DWORD *)Children & 0xFFFFFFFu)
          && ((*(_DWORD *)Children & 0x10000000) == 0 ? (v15 = Children + 8) : (v15 = *(_QWORD *)(Children + 8)),
              CCollapsibleDeviceList::_MatchId(
                deviceList->_parray[v13].ptr_->szID,
                *(DirectUI::Element **)(v15 + 8LL * v8))) )
        {
          ++v8;
        }
        else
        {
          LOBYTE(v25) = 1;
          inserted = v7->_spDeviceTileBuilder.ptr_->CreateDeviceInterfaceTile(
                       v7->_spDeviceTileBuilder.ptr_,
                       deviceList->_parray[v13].ptr_->szID,
                       deviceList->_parray[v13].ptr_->pszDisplayName,
                       deviceList->_parray[v13].ptr_->szIconPath,
                       v25,
                       &peTile);
          if ( inserted >= 0 )
          {
            inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                         *ppPendingAddIndices,
                         *(_DWORD *)&(*ppPendingAddIndices)->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> & 0xFFFFFFF,
                         &ppNewItem);
            if ( inserted < 0
              || (*ppNewItem = v13,
                  v16 = peTile,
                  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                               (DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *)*ppelPendingAdds,
                               *(_DWORD *)&(*ppelPendingAdds)->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF,
                               &v29),
                  inserted < 0) )
            {
              DirectUI::Element::Destroy(peTile, 0);
            }
            else
            {
              *v29 = (CEndpointMonitor *)v16;
            }
          }
        }
        v7 = this;
        if ( ++v13 >= deviceList->_celem )
          goto LABEL_18;
      }
    }
    else
    {
LABEL_18:
      if ( inserted >= 0 )
        goto LABEL_24;
    }
    v17 = *ppPendingAddIndices;
    if ( (*(_DWORD *)&(*ppPendingAddIndices)->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> & 0x10000000) != 0 )
    {
      pData = v17->_Heap._pData;
      if ( pData )
      {
        DirectUI::HFree(pData);
        v17->_Heap._pData = 0LL;
      }
      v17->_Heap._uCapacity = 0;
    }
    *(_DWORD *)&v17->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> &= 0xE0000000;
    DirectUI::HFree(v17);
    *ppPendingAddIndices = 0LL;
LABEL_24:
    CValuePtr::Release(&spChildrenValue);
    if ( inserted >= 0 )
      return (unsigned int)inserted;
  }
  v19 = 0;
  if ( (*(_DWORD *)&(*ppelPendingAdds)->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFF) != 0 )
  {
    do
    {
      v20 = *ppelPendingAdds;
      if ( (*(_DWORD *)&(*ppelPendingAdds)->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
        v21 = ($7519656052D38F8AB26831FE13117AE1 *)v20->_Heap._pData;
      else
        v21 = &v20->8;
      DirectUI::Element::Destroy(v21->_Inplace[v19++], 0);
    }
    while ( v19 < (*(_DWORD *)&(*ppelPendingAdds)->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0xFFFFFFFu) );
  }
  v22 = *ppelPendingAdds;
  if ( (*(_DWORD *)&(*ppelPendingAdds)->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
  {
    v23 = v22->_Heap._pData;
    if ( v23 )
    {
      DirectUI::HFree(v23);
      v22->_Heap._pData = 0LL;
    }
    v22->_Heap._uCapacity = 0;
  }
  *(_DWORD *)&v22->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> &= 0xE0000000;
  DirectUI::HFree(v22);
  *ppelPendingAdds = 0LL;
  return (unsigned int)inserted;
}
