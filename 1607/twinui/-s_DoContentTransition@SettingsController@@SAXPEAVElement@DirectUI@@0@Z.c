/*
 * XREFs of ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1804CAD6C
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1804CABE4 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1804CE744 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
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

void __fastcall SettingsController::s_DoContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  DirectUI *v3; // rdi
  DirectUI *v5; // rsi
  DirectUI *v6; // rax
  DirectUI *v7; // r14
  int v8; // ebp
  void *v9; // rdx
  void *v10; // rdx
  DirectUI *v11; // rax
  DirectUI *v12; // rbp
  void *v13; // rdx
  int v14; // ebx
  void *v15; // rdx
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v17; // rbx
  unsigned int v18; // eax
  __int64 v19; // rcx
  struct DirectUI::Element *Parent; // rax
  int v21; // ebx
  void *v22; // rdx
  void *v23; // rdx
  void *v24; // rdx
  __int64 v25; // [rsp+40h] [rbp-38h]
  void *v26; // [rsp+48h] [rbp-30h] BYREF
  char v27; // [rsp+90h] [rbp+18h] BYREF
  struct DirectUI::Value *v28; // [rsp+98h] [rbp+20h] BYREF

  v26 = 0LL;
  v3 = 0LL;
  v5 = 0LL;
  v6 = (DirectUI *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( !v6 )
  {
    v8 = -2147024882;
LABEL_7:
    v5 = 0LL;
    goto LABEL_8;
  }
  v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
         (__int64)v6,
         0,
         0);
  if ( v8 >= 0 )
  {
    v5 = v7;
    v8 = 0;
  }
  else
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v7,
      v9);
    DirectUI::HFree(v7, v10);
  }
  if ( v8 < 0 )
    goto LABEL_7;
LABEL_8:
  if ( v8 < 0 )
  {
LABEL_20:
    DirectUI::Element::SetLayoutPos(a2, 4);
    DirectUI::Element::SetLayoutPos(a1, -3);
    goto LABEL_21;
  }
  v11 = (DirectUI *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v12 = v11;
  if ( !v11 )
    goto LABEL_14;
  v14 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
          (__int64)v11,
          0,
          0);
  if ( v14 >= 0 )
  {
    v3 = v12;
    v14 = 0;
  }
  else
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v12,
      v13);
    DirectUI::HFree(v12, v15);
  }
  if ( v14 < 0 )
  {
LABEL_14:
    v3 = 0LL;
    goto LABEL_20;
  }
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              (__int64)v5,
              *(_DWORD *)v5 & 0xFFFFFFF,
              (__int64)a1) < 0
    || (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              (__int64)v3,
              *(_DWORD *)v3 & 0xFFFFFFF,
              (__int64)a2) < 0 )
  {
    goto LABEL_20;
  }
  v28 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v28);
  v17 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v17->cy);
  }
  SafeRelease<DirectUI::Value>(&v28);
  v18 = DirectUI::RelPixToPixel((DirectUI *)0x28);
  LOBYTE(v19) = 1;
  v25 = v18;
  ChangeCurrentAnimationScenario(v19, &unk_18067E378);
  Parent = DirectUI::Element::GetParent(a1);
  v21 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &v26,
          (__int64)v5,
          (__int64)v3,
          (__int64)Parent,
          v25,
          4,
          (__int64)&v27);
  ChangeCurrentAnimationScenario(0LL, &unk_18067E378);
  if ( v21 < 0 )
    goto LABEL_20;
LABEL_21:
  if ( v3 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v3,
      v22);
    DirectUI::HFree(v3, v23);
  }
  if ( v5 )
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v5,
      v22);
    DirectUI::HFree(v5, v24);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v26);
}
