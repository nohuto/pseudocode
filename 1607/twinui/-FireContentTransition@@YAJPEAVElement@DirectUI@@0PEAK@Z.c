/*
 * XREFs of ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804D3F1C
 * Callers:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x1804F26E0 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x1804F2898 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1804F2C40 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804FAE88 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805B95C4 (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805B9E14 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1805BAC68 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1805BC3F0 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805BCF90 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1802E2F94 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1803F51B8 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x1803F5208 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1803F56F8 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1804C90C4 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x1804C9DA0 (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 */

__int64 __fastcall FireContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  DirectUI *v6; // rdi
  DirectUI *v7; // rsi
  DirectUI *v8; // rax
  DirectUI *v9; // rbp
  int v10; // ebx
  void *v11; // rdx
  void *v12; // rdx
  DirectUI *v13; // rax
  DirectUI *v14; // rbp
  void *v15; // rdx
  void *v16; // rdx
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v18; // rbx
  struct DirectUI::Element *Parent; // rax
  void *v20; // rdx
  void *v21; // rdx
  void *v22; // rdx
  __int64 v24; // [rsp+40h] [rbp-38h]
  void *v25; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+18h] BYREF
  struct DirectUI::Value *v27; // [rsp+98h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
  v25 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = (DirectUI *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v9 = v8;
  if ( !v8 )
  {
    v10 = -2147024882;
LABEL_9:
    v7 = 0LL;
LABEL_22:
    DirectUI::Element::SetLayoutPos(a2, -1);
    DirectUI::Element::SetLayoutPos(a1, -3);
    goto LABEL_23;
  }
  v10 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
          (__int64)v8,
          0,
          0);
  if ( v10 >= 0 )
  {
    v7 = v9;
    v10 = 0;
  }
  else
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v9,
      v11);
    DirectUI::HFree(v9, v12);
  }
  if ( v10 < 0 )
    goto LABEL_9;
  v13 = (DirectUI *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v14 = v13;
  if ( !v13 )
  {
    v10 = -2147024882;
LABEL_16:
    v6 = 0LL;
    goto LABEL_22;
  }
  v10 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
          (__int64)v13,
          0,
          0);
  if ( v10 >= 0 )
  {
    v6 = v14;
    v10 = 0;
  }
  else
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v14,
      v15);
    DirectUI::HFree(v14, v16);
  }
  if ( v10 < 0 )
    goto LABEL_16;
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    (__int64)v7,
    *(_DWORD *)v7 & 0xFFFFFFF,
    (__int64)a1);
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    (__int64)v6,
    *(_DWORD *)v6 & 0xFFFFFFF,
    (__int64)a2);
  v27 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v27);
  v18 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v18->cy);
  }
  SafeRelease<DirectUI::Value>(&v27);
  DirectUI::Element::SetLayoutPos(a2, -3);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  v24 = (unsigned int)DirectUI::RelPixToPixel((DirectUI *)0x28);
  Parent = DirectUI::Element::GetParent(a1);
  v10 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &v25,
          (__int64)v7,
          (__int64)v6,
          (__int64)Parent,
          v24,
          -1,
          (__int64)&v26);
  if ( v10 < 0 )
    goto LABEL_22;
  if ( a3 )
    *a3 = v26;
LABEL_23:
  if ( v6 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v6,
      v20);
    DirectUI::HFree(v6, v21);
  }
  if ( v7 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v7,
      v20);
    DirectUI::HFree(v7, v22);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v25);
  return (unsigned int)v10;
}
