/*
 * XREFs of ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802E5450
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802E4BFC (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802E4898 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802E4F08 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802E524C (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802E53A4 (-_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802E55E8 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1804A96DC (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

HRESULT __fastcall CLockScreenApplicationFlyout::_SetupAppList(
        CLockScreenApplicationFlyout *this,
        DirectUI::Element *peMain)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  CSimpleAppList *v6; // rsi
  CSimpleAppList *v7; // r14
  __int64 v8; // rax
  HRESULT result; // eax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  LOCK_SCREEN_APPLICATION_CAPABILITIES lsac; // ecx
  unsigned __int16 v13; // ax
  DirectUI::Element *peAppListEmptyDesc; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"AppList");
  Descendent = DirectUI::Element::FindDescendent(peMain, v4);
  v6 = 0LL;
  v7 = (CSimpleAppList *)Descendent;
  if ( Descendent )
  {
    v8 = (__int64)Descendent->GetClassInfoW(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, DirectUI::IClassInfo *))(*(_QWORD *)v8 + 80LL))(
           v8,
           CSimpleAppList::Class) )
    {
      v6 = v7;
    }
  }
  result = v6 == 0LL ? 0x80004005 : 0;
  if ( v6 )
  {
    v10 = StrToID(L"AppListEmptyDesc");
    v11 = DirectUI::Element::FindDescendent(peMain, v10);
    result = ElementCast<DirectUI::Element>(v11, (FlowUIBase **)&peAppListEmptyDesc);
    if ( result >= 0 )
    {
      lsac = this->_lsac;
      if ( lsac == LSAC_TILE )
      {
        v13 = 10450;
      }
      else
      {
        v13 = 10451;
        if ( lsac == LSAC_ALARM )
          v13 = 10463;
      }
      result = DUI_SetElementStringProperty(
                 peAppListEmptyDesc,
                 DirectUI::Element::ContentProp,
                 (const wchar_t *)v13,
                 (HINSTANCE__ *)&CLSID_OpenControlPanel);
      if ( result >= 0 )
      {
        if ( this->_type == LSAF_APP_SELECTION )
        {
          result = CLockScreenApplicationFlyout::_InitializeDescription(this, peMain, 0);
          if ( result >= 0 )
          {
            if ( this->_fShowClearSelection )
              result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, peMain);
            if ( result >= 0 )
              return CLockScreenApplicationFlyout::_InitializeSelectionAppList(this, v6, peAppListEmptyDesc);
          }
        }
        else if ( this->_type == LSAF_CONTENTION )
        {
          result = CLockScreenApplicationFlyout::_InitializeDescription(this, peMain, 1);
          if ( result >= 0 )
          {
            if ( this->_fShowClearSelection )
              result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, peMain);
            if ( result >= 0 )
              return CLockScreenApplicationFlyout::_InitializeContentionAppList(this, v6, peAppListEmptyDesc);
          }
        }
        else
        {
          return -2147418113;
        }
      }
    }
  }
  return result;
}
