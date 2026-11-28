/*
 * XREFs of ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803F2974
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1803F20E8 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1803F1CC4 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1803F241C (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1803F2764 (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1803F28C0 (-_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803F2AF8 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1805749B4 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_SetupAppList(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct CSimpleAppList *v6; // rsi
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  __int64 result; // rax
  int v11; // ecx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"AppList");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = Descendent;
  if ( !Descendent )
    return 2147500037LL;
  v7 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v7 + 80LL))(
          v7,
          CSimpleAppList::Class) )
    return 2147500037LL;
  v8 = StrToID(L"AppListEmptyDesc");
  v9 = DirectUI::Element::FindDescendent(a2, v8);
  result = ElementCast<DirectUI::Element>((__int64)v9, (__int64 *)&v13);
  if ( (int)result >= 0 )
  {
    v11 = *((_DWORD *)this + 153);
    if ( v11 == 1 )
    {
      v12 = 10450;
    }
    else
    {
      v12 = 10451;
      if ( v11 == 16 )
        v12 = 10463;
    }
    result = DUI_SetElementStringProperty(
               v13,
               DirectUI::Element::ContentProp,
               (const unsigned __int16 *)v12,
               (HINSTANCE)&_ImageBase);
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 5) == 1 )
      {
        result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 0);
        if ( (int)result >= 0 )
        {
          if ( *((_BYTE *)this + 88) )
            result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, a2);
          if ( (int)result >= 0 )
            return CLockScreenApplicationFlyout::_InitializeSelectionAppList(this, v6, v13);
        }
      }
      else if ( *((_DWORD *)this + 5) == 2 )
      {
        result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 1);
        if ( (int)result >= 0 )
        {
          if ( *((_BYTE *)this + 88) )
            result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, a2);
          if ( (int)result >= 0 )
            return CLockScreenApplicationFlyout::_InitializeContentionAppList(this, v6, v13);
        }
      }
      else
      {
        return 2147549183LL;
      }
    }
  }
  return result;
}
