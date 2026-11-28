/*
 * XREFs of ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F8100
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180282EB8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F10F0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F8768 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F89FC (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1804F8AE4 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1804F8E74 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804F92F4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1804FA66C (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1804FA878 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1804FACA0 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804FAE88 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x1804FB200 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnEvent(SharingUI *this, struct DirectUI::Event *a2)
{
  __int64 *v2; // r14
  int v5; // eax
  const EVENT_DESCRIPTOR *v6; // rdx
  unsigned __int16 ID; // bx
  __int64 v8; // rax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::IClassInfo *v11; // rbx
  struct DirectUI::IClassInfo *v12; // rbx
  __int64 v13; // rax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  int v16; // ebx
  int v17; // [rsp+20h] [rbp-18h]
  __int64 (__fastcall *v18)(char *); // [rsp+48h] [rbp+10h] BYREF

  v2 = (__int64 *)((char *)a2 + 8);
  v18 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, &v18) && *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = *((_DWORD *)a2 + 9);
    if ( v5 != *((_DWORD *)this + 152) )
    {
      if ( v5 != *((_DWORD *)this + 153) )
        goto LABEL_49;
      *((_DWORD *)this + 153) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
        goto LABEL_48;
      v6 = (const EVENT_DESCRIPTOR *)&Share_TransitionView_Stop;
      goto LABEL_6;
    }
    *((_DWORD *)this + 152) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)&Share_TransitionContent_Stop;
LABEL_6:
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v6);
    }
  }
  else
  {
    v18 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(v2, &v18) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"eSelectorButton") )
      {
        SharingUI::_ShowSelectorFlyout(this, *(struct DirectUI::Element **)a2);
        goto LABEL_48;
      }
    }
    v8 = *v2;
    if ( *v2 == SharableItemSelectionChangeEvent::SelectionChange )
    {
      SharingUI::_SelectSharableItem(this, *((_DWORD *)a2 + 8));
      goto LABEL_48;
    }
    if ( v8 == TileActivatedEvent::TileActivated )
    {
      SharingUI::_ActivateApplication(this, a2);
      goto LABEL_48;
    }
    if ( v8 == CExtensionListContextMenuBehavior::RefreshExtensionListEvent )
    {
      v9 = StrToID(L"eMainList");
      Descendent = DirectUI::Element::FindDescendent(this, v9);
      SharingUI::_EnumApplications(this, Descendent, 0LL);
      goto LABEL_48;
    }
    v18 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(v2, &v18) )
    {
      v11 = QuickLinkTile::s_pClassInfo;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) == v11 )
      {
        SharingUI::_ActivateShortcut(this, a2);
      }
      else
      {
        v12 = FindMoreAppsLink::s_pClassInfo;
        if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) != v12 )
          goto LABEL_49;
        SharingUI::_ActivateStore(this);
      }
    }
    else
    {
      v13 = *v2;
      if ( *v2 == SharingUIRefreshEvent::ProgressShownMaximum )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, &WPP_a44ad9502dbd36de79428c7b465b3151_Traceguids, this);
        }
        SharingUI::_ConvertHResultIntoUserMessage(this, 4LL, 2147549471LL);
        goto LABEL_48;
      }
      if ( v13 != SharingUIRefreshEvent::ShowProgress )
      {
        if ( v13 != SharingUIRefreshEvent::ProgressShownMinimum
          && (v13 != SharingUIRefreshEvent::FetchCompleted
           || !*((_QWORD *)this + 71)
           || !*((_QWORD *)this + 65) && *((_QWORD *)this + 68)) )
        {
          goto LABEL_49;
        }
        v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 192LL))(*((_QWORD *)this + 26));
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          v17 = v16;
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xCu,
            &WPP_a44ad9502dbd36de79428c7b465b3151_Traceguids,
            this,
            v17);
        }
        if ( v16 != -2147483638 )
        {
          SharingUI::_StopTimers(this);
          SharingUI::_UpdateMainView(this);
        }
        goto LABEL_48;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, &WPP_a44ad9502dbd36de79428c7b465b3151_Traceguids, this);
      }
      v14 = StrToID(L"eProgressForSourceQuery");
      v15 = DirectUI::Element::FindDescendent(this, v14);
      SharingUI::_TransitionViewTo(this, v15, 1);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&Share_ShowFetchProgress_Start;
        goto LABEL_6;
      }
    }
  }
LABEL_48:
  *((_BYTE *)a2 + 16) = 1;
LABEL_49:
  if ( !*((_BYTE *)a2 + 16) )
    FlowUIBase::OnEvent(this, a2);
}
