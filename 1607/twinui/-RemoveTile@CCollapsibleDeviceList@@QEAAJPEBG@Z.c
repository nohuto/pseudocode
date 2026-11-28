/*
 * XREFs of ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1805BDA14
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805BB0A0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1803F51B8 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x1803F5208 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1803F56F8 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1805BD478 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1805BDED0 (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CCollapsibleDeviceList::RemoveTile(CCollapsibleDeviceList *this, const unsigned __int16 *a2)
{
  int Tile; // ebx
  DirectUI *v4; // rdi
  DirectUI *v5; // rax
  DirectUI *v6; // rsi
  void *v7; // rdx
  void *v8; // rdx
  DirectUI::Element *Parent; // rsi
  struct DirectUI::Element *v10; // rbp
  __int64 v11; // rbx
  __int64 ClassInfoPtr; // rax
  char v13; // al
  __int64 v14; // rax
  void *v15; // rdx
  void *v16; // rdx
  struct DirectUI::Element *v18; // [rsp+60h] [rbp+18h] BYREF
  __int64 v19; // [rsp+68h] [rbp+20h] BYREF

  Tile = CCollapsibleDeviceList::FindTile(this, a2, &v18);
  if ( Tile >= 0 )
  {
    v4 = 0LL;
    v5 = (DirectUI *)DirectUI::HAllocAndZero((DirectUI *)0x18);
    v6 = v5;
    if ( v5 )
    {
      Tile = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               (__int64)v5,
               0,
               1);
      if ( Tile >= 0 )
      {
        v4 = v6;
        Tile = 0;
      }
      else
      {
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
          (__int64)v6,
          v7);
        DirectUI::HFree(v6, v8);
      }
      if ( Tile >= 0 )
      {
        if ( DirectUI::Element::GetKeyWithin(v18) || DirectUI::Element::GetSelected(v18) )
        {
          Parent = *(DirectUI::Element **)this;
          v10 = v18;
          if ( *(_QWORD *)this )
          {
            while ( 1 )
            {
              v11 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
              ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr();
              v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 80LL))(v11, ClassInfoPtr);
              v14 = (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element *, _QWORD, _QWORD, int))(*(_QWORD *)Parent + 152LL))(
                      Parent,
                      v10,
                      v13 != 0 ? 14 : 11,
                      0LL,
                      1);
              if ( v14 )
                break;
              v10 = Parent;
              Parent = DirectUI::Element::GetParent(Parent);
              if ( !Parent )
                goto LABEL_15;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 168LL))(v14);
          }
        }
LABEL_15:
        Tile = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                 (__int64)v4,
                 *(_DWORD *)v4 & 0xFFFFFFF,
                 (__int64)v18);
        if ( Tile >= 0 )
        {
          v19 = 0LL;
          DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(&v19, v4);
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v19);
        }
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
          (__int64)v4,
          v15);
        DirectUI::HFree(v4, v16);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Tile;
}
