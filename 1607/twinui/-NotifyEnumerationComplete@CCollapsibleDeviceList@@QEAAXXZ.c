/*
 * XREFs of ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x1805BD950
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1805B6FE0 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1803F56F8 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1805BD4C4 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1805BD7B0 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x1805BDE5C (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0.c)
 */

void __fastcall CCollapsibleDeviceList::NotifyEnumerationComplete(CCollapsibleDeviceList *this)
{
  _DWORD *v1; // rax
  unsigned int v3; // ebx
  void *v4; // rdx
  unsigned int i; // esi
  __int64 v6; // r8
  __int64 v7; // rdx
  _DWORD v8[10]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  unsigned int *v10; // [rsp+68h] [rbp+10h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  *((_BYTE *)this + 608) = 1;
  if ( v1 )
  {
    v3 = *v1 & 0xFFFFFFF;
    if ( v3 )
    {
      if ( (int)DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
                  (__int64)v8,
                  v3,
                  0) >= 0 )
      {
        for ( i = 0; i < v3; ++i )
        {
          if ( (int)DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                      v8,
                      v8[0] & 0xFFFFFFF,
                      &v10) >= 0 )
            *v10 = i;
        }
        v6 = *(_QWORD *)this;
        v7 = *((_QWORD *)this + 1);
        v9 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(&v9, v7, v6, v8);
        **((_DWORD **)this + 1) &= 0xF0000000;
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
      }
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
        (__int64)v8,
        v4);
    }
  }
}
