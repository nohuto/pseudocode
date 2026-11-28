/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1803A7A1C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_816eddb30843e3f215284a68aa765259_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803A4BC0 (-Run@-$CTaskWrapper@V_lambda_816eddb30843e3f215284a68aa765259_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180272FD0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180272FFC (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802C2DF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??$Start@$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A29A4 (--$Start@$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A29DC (--$Start@$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803A32B4 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803A32E0 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A73CC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x1803A8D48 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1803A8F74 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1803C6A30 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1803C7724 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(InputDialMenuStateModel *this, HWND a2)
{
  HWND v2; // rsi
  InputDialMenuStateModel *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  _QWORD *AppId; // rax
  const char *v7; // r9
  int v8; // eax
  int AggregateMenuItemsForView; // eax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  const char *v14; // r9
  __int128 v20; // [rsp+38h] [rbp-2D0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-2C0h]
  __int64 v22; // [rsp+50h] [rbp-2B8h]
  __int64 v23; // [rsp+58h] [rbp-2B0h]
  _BYTE v24[320]; // [rsp+60h] [rbp-2A8h] BYREF
  _BYTE v25[320]; // [rsp+1A0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v2 = a2;
  v3 = this;
  InputDial::InputDialTelemetry::OnAppidChangedActivity::Start<>((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v25);
  v4 = AppCustomizedMenuMap::LookupAndSetAppId((InputDialMenuStateModel *)((char *)v3 + 8), v2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v25);
    try
    {
      AppId = (_QWORD *)AppCustomizedMenuMap::GetAppId((char *)v3 + 8, &v20);
      std::wstring::assign((_QWORD *)v3 + 63, AppId);
      std::pair<std::wstring,int>::~pair<std::wstring,int>(&v20);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x398,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v7);
      v2 = a2;
      v3 = this;
    }
    *((_BYTE *)v3 + 624) = 1;
    if ( *((_BYTE *)v3 + 353) )
    {
      InputDial::InputDialTelemetry::OnActivationChangedActivity::Start<>((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v24);
      v8 = InputDialMenuStateModel::_DismissMenu(v3);
      v5 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A1,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v8);
LABEL_7:
        InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v24);
        goto LABEL_15;
      }
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                    (InputDialMenuStateModel *)((char *)v3 + 8),
                                    v2,
                                    (struct InputDialAppToolsInfo *)&v20);
      v5 = AggregateMenuItemsForView;
      if ( AggregateMenuItemsForView < 0 )
      {
        v10 = 932LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)AggregateMenuItemsForView);
        std::vector<InputDialMenuItem>::_Tidy(&v20);
        goto LABEL_7;
      }
      AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                    v3,
                                    (const struct InputDialAppToolsInfo *)&v20);
      v5 = AggregateMenuItemsForView;
      if ( AggregateMenuItemsForView < 0 )
      {
        v10 = 933LL;
        goto LABEL_10;
      }
      try
      {
        v11 = v22;
        *((_DWORD *)v3 + 154) = v22;
        *((_BYTE *)v3 + 536) = BYTE4(v22);
        v12 = 104LL * v11;
        v13 = v20;
        *((_DWORD *)v3 + 136) = *(_DWORD *)(v12 + v20);
        std::wstring::operator=((__int64)v3 + 584, (_QWORD *)(v13 + 40 + v12));
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x3AE,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v14);
      }
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v24);
      std::vector<InputDialMenuItem>::_Tidy(&v20);
      InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v24);
    }
    v5 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x390,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v4);
LABEL_15:
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v25);
  return v5;
}
