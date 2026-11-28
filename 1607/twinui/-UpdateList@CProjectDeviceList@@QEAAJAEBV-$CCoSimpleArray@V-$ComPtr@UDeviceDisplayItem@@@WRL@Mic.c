/*
 * XREFs of ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1805BDF1C
 * Callers:
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1805B8718 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1803F56F8 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x1805BDE5C (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1805BDED0 (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1805BE19C (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1805BE444 (-_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@.c)
 */

__int64 __fastcall CProjectDeviceList::UpdateList(__int64 *a1, __int64 a2)
{
  unsigned int v4; // edi
  void *v5; // rdx
  int TilesForRemoval; // esi
  DirectUI *v7; // rbx
  void *v8; // rdx
  void *v9; // rdx
  DirectUI *v10; // rbx
  DirectUI *v11; // r14
  __int64 v12; // r8
  int v13; // ecx
  char *v14; // rax
  void *v15; // rdx
  void *v16; // rdx
  void *v17; // rdx
  DirectUI *v19; // [rsp+30h] [rbp-10h] BYREF
  DirectUI *v20; // [rsp+38h] [rbp-8h] BYREF
  DirectUI *v21; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0;
  TilesForRemoval = CProjectDeviceList::_GetTilesForRemoval(a1, a2, &v19);
  if ( TilesForRemoval >= 0 )
  {
    v7 = v19;
    if ( (*(_DWORD *)v19 & 0xFFFFFFF) != 0 )
    {
      v21 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete((void **)&v21, (__int64)v19);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v21);
      v7 = v19;
    }
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v7,
      v5);
    DirectUI::HFree(v7, v8);
    TilesForRemoval = CProjectDeviceList::_GetTilesForAddition(a1, a2, &v21, &v20);
    if ( TilesForRemoval >= 0 )
    {
      v10 = v21;
      v11 = v20;
      if ( (*(_DWORD *)v21 & 0xFFFFFFF) != 0 )
      {
        v12 = *a1;
        v21 = 0LL;
        TilesForRemoval = DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(
                            (void **)&v21,
                            (__int64)v10,
                            v12,
                            (__int64)v20);
        if ( TilesForRemoval < 0 )
        {
          v13 = *(_DWORD *)v10;
          if ( (*(_DWORD *)v10 & 0xFFFFFFF) != 0 )
          {
            do
            {
              if ( (v13 & 0x10000000) != 0 )
                v14 = (char *)*((_QWORD *)v10 + 1);
              else
                v14 = (char *)v10 + 8;
              DirectUI::Element::Destroy(*(DirectUI::Element **)&v14[8 * v4], 0);
              v13 = *(_DWORD *)v10;
              ++v4;
            }
            while ( v4 < (*(_DWORD *)v10 & 0xFFFFFFFu) );
          }
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v21);
      }
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
        (__int64)v10,
        v9);
      DirectUI::HFree(v10, v15);
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
        (__int64)v11,
        v16);
      DirectUI::HFree(v11, v17);
    }
  }
  return (unsigned int)TilesForRemoval;
}
