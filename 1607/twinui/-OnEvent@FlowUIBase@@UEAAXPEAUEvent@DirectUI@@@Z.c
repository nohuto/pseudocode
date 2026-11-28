/*
 * XREFs of ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F10F0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F8100 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805B7820 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805BBD80 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180282EB8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x1804EF218 (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1804EF270 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x1804F2308 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x1804F23E4 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1804F25BC (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1804F2BC0 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x1804F47C8 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::OnEvent(FlowUIBase *this, struct DirectUI::Event *a2)
{
  _QWORD *v2; // rbx
  struct DirectUI::IClassInfo *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  ProgressTile *v10; // rax
  const struct RUNNING_SHARE_INFO *v11; // rdx
  struct DirectUI::IClassInfo *v12; // rbx
  __int64 v13; // rax
  DirectUI::Element *v14; // rcx
  unsigned __int16 ID; // bx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  struct DirectUI::Element *RunningShareTile; // rax
  DirectUI::Element *v20; // rbx
  unsigned __int16 v21; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  struct DirectUI::Element *v24; // r14
  struct DirectUI::Element *v25; // [rsp+48h] [rbp+10h] BYREF
  __int64 v26; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_QWORD *)((char *)a2 + 8);
  v25 = (struct DirectUI::Element *)DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v25) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) != *((_DWORD *)this + 106) )
      goto LABEL_28;
    *((_DWORD *)this + 106) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_RunningShareEntry_Collapse);
    goto LABEL_27;
  }
  if ( *v2 == FlowUIBase::SetFocus )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    goto LABEL_28;
  }
  v25 = (struct DirectUI::Element *)DirectUI::TouchButton::Click;
  if ( operator==(v2, (__int64 (__fastcall **)(char *))&v25) )
  {
    v5 = ProgressTile::s_pClassInfo;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2);
    v7 = *(_QWORD *)a2;
    if ( (struct DirectUI::IClassInfo *)v6 == v5 )
    {
      v8 = element_cast<ProgressTile>(v7);
      v9 = *(_QWORD *)a2;
      if ( *(_DWORD *)(v8 + 448) )
      {
        v10 = (ProgressTile *)element_cast<ProgressTile>(v9);
        ProgressTile::ShowError(v10);
        goto LABEL_27;
      }
      v11 = (const struct RUNNING_SHARE_INFO *)(element_cast<ProgressTile>(v9) + 376);
    }
    else
    {
      v12 = PreviousShareLink::s_pClassInfo;
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 280LL))(v7);
      v14 = *(DirectUI::Element **)a2;
      if ( (struct DirectUI::IClassInfo *)v13 != v12 )
      {
        ID = DirectUI::Element::GetID(v14);
        if ( ID != (unsigned __int16)StrToID(L"eProgressLink") && ID != (unsigned __int16)StrToID(L"eMoreInfoLink") )
          goto LABEL_28;
        (*(void (__fastcall **)(FlowUIBase *, _QWORD, GUID *))(*(_QWORD *)this + 384LL))(this, 0LL, &GUID_NULL);
        WinSqmIncrementDWORD(0LL, 8954LL, 1LL);
        goto LABEL_27;
      }
      v11 = (const struct RUNNING_SHARE_INFO *)(element_cast<PreviousShareLink>((__int64)v14) + 360);
    }
    FlowUIBase::_ActivateRunningShare(this, v11);
    goto LABEL_27;
  }
  if ( *v2 == ProgressTile::Canceled )
  {
    v16 = element_cast<ProgressTile>(*(_QWORD *)a2);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 27) + 64LL))(*((_QWORD *)this + 27), v16 + 376);
  }
  else
  {
    if ( *v2 != ProgressTile::PerformDelayedAction )
      goto LABEL_28;
    v17 = *(_QWORD *)a2;
    v25 = 0LL;
    v18 = element_cast<ProgressTile>(v17);
    RunningShareTile = FlowUIBase::_FindRunningShareTile(this, (const struct _GUID *)(v18 + 376), &v25);
    v20 = (DirectUI::Element *)element_cast<ProgressTile>((__int64)RunningShareTile);
    if ( v20 )
    {
      v21 = StrToID(L"RunningSharesUI");
      Descendent = DirectUI::Element::FindDescendent(this, v21);
      v26 = 0LL;
      LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
      v24 = v25;
      if ( LayoutPos == -3
        || (int)DirectUI::DuiPVLTrigger::TriggerCollapse((DirectUI::DuiPVLTrigger *)&v26, v25, v20, 0LL) < 0 )
      {
        DirectUI::Element::SetLayoutPos(v20, -3);
      }
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v24 + 168LL))(v24);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v26);
    }
  }
LABEL_27:
  *((_BYTE *)a2 + 16) = 1;
LABEL_28:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
