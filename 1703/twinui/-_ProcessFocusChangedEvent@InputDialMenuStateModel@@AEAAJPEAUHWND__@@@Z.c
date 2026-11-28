/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A657C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8431832211a0211aab2094db07cb0385___::Run @ 0x1802A4370 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8431832211a0211aab2094db07cb0385___--Run.c)
 * Callees:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18001BA20 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D0D0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x18001D258 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006A61C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18006A7E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A34C8 (--$Start@$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A34F8 (--$Start@$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802A3958 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802A3980 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1802C70A0 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(
        InputDialMenuStateModel *this,
        HWND__ *focusedWindow,
        bool a3)
{
  HWND__ *v3; // rsi
  InputDialMenuStateModel *v4; // rbx
  HRESULT v5; // eax
  HRESULT v6; // edx
  unsigned int v7; // edi
  wchar_t *Buf; // rdx
  __int64 v9; // rdx
  bool v10; // r8
  const char *v11; // r9
  HRESULT v12; // eax
  HRESULT AggregateMenuItemsForView; // eax
  unsigned int v14; // edx
  const char *v15; // r9
  unsigned int ActiveToolIndex; // ecx
  __int64 v17; // rdx
  InputDialMenuItem *Myfirst; // rcx
  const std::wstring *v19; // rdx
  InputDialAppToolsInfo activeToolInfo; // [rsp+20h] [rbp-2D8h] BYREF
  InputDialMenuStateModel *v22; // [rsp+48h] [rbp-2B0h]
  HWND__ *v23; // [rsp+50h] [rbp-2A8h]
  __int64 v24; // [rsp+58h] [rbp-2A0h]
  InputDial::InputDialTelemetry::OnActivationChangedActivity result; // [rsp+60h] [rbp-298h] BYREF
  InputDial::InputDialTelemetry::OnAppidChangedActivity activity; // [rsp+1A0h] [rbp-158h] BYREF
  void *retaddr; // [rsp+2F8h] [rbp+0h]

  v24 = -2LL;
  v3 = focusedWindow;
  v4 = this;
  v22 = this;
  v23 = focusedWindow;
  InputDial::InputDialTelemetry::OnAppidChangedActivity::Start<>(&activity, (__int64)focusedWindow, a3);
  v5 = AppCustomizedMenuMap::LookupAndSetAppId(&v4->_appCustomizedMenuMap, v3);
  v7 = v5;
  if ( v5 >= 0 )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v6);
    try
    {
      Buf = v4->_appCustomizedMenuMap._appId._Bx._Buf;
      if ( v4->_appCustomizedMenuMap._appId._Myres >= 8 )
        Buf = *(wchar_t **)Buf;
      std::wstring::assign(&v4->_selectedTool.AppId, Buf);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0x3F9u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v11);
      v4 = v22;
      v3 = v23;
    }
    v4->_selectedTool.AppFocusChanged = 1;
    if ( v4->_hasInputDialBeenUsed )
    {
      InputDial::InputDialTelemetry::OnActivationChangedActivity::Start<>(&result, v9, v10);
      v12 = InputDialMenuStateModel::_DismissMenu(v4);
      v7 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x402u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v12);
LABEL_10:
        InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity(&result);
        goto LABEL_20;
      }
      memset(&activeToolInfo, 0, sizeof(activeToolInfo));
      AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                    &v4->_appCustomizedMenuMap,
                                    v3,
                                    &activeToolInfo);
      v7 = AggregateMenuItemsForView;
      if ( AggregateMenuItemsForView < 0 )
      {
        v14 = 1029;
LABEL_13:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v14,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          AggregateMenuItemsForView);
        std::vector<InputDialMenuItem>::_Tidy(&activeToolInfo.ToolList);
        goto LABEL_10;
      }
      AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(v4, &activeToolInfo);
      v7 = AggregateMenuItemsForView;
      if ( AggregateMenuItemsForView < 0 )
      {
        v14 = 1030;
        goto LABEL_13;
      }
      try
      {
        ActiveToolIndex = activeToolInfo.ActiveToolIndex;
        v4->_selectedTool.ActiveToolIndex = activeToolInfo.ActiveToolIndex;
        v4->_selectedTool.IsGlobal = activeToolInfo.isGlobal;
        v17 = ActiveToolIndex;
        Myfirst = activeToolInfo.ToolList._Myfirst;
        v4->_selectedTool.ToolInfo.Id = activeToolInfo.ToolList._Myfirst[v17].Id;
        v19 = (std::wstring *)((char *)&Myfirst->Text + v17 * 168);
        if ( &v4->_selectedTool.ToolInfo.Text != v19 )
          std::wstring::assign(&v4->_selectedTool.ToolInfo.Text, v19, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          0x40Fu,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v15);
      }
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &result,
        (HRESULT)v19);
      std::vector<InputDialMenuItem>::_Tidy(&activeToolInfo.ToolList);
      InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity(&result);
    }
    v7 = 0;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3F1u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v5);
LABEL_20:
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity(&activity);
  return v7;
}
