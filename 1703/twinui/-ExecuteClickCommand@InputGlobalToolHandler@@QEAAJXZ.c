/*
 * XREFs of ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802D0D48
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A63B8 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x180017D94 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x18001EC90 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801D78C0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802D1434 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802D2104 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1802D23A8 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x1802D24D8 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x1802D2690 (-_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::ExecuteClickCommand(InputGlobalToolHandler *this)
{
  InputDialCommon::InputDialMenuGlobalTool activeTool; // ecx
  int v3; // edi
  std::wstring *Ptr; // rcx
  HRESULT PerAppCustomActionFromSettingsData; // eax
  HRESULT GlobalToolActions; // ebx
  unsigned int v7; // edx
  HRESULT v8; // eax
  unsigned int v9; // edx
  std::wstring *p_appId; // rcx
  unsigned int v12; // edx
  HRESULT v13; // eax
  unsigned int v14; // edi
  std::vector<Windows::Data::Input::RadialControllerTool> customTools; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  bool found; // [rsp+60h] [rbp+10h] BYREF

  activeTool = this->_activeTool;
  switch ( activeTool )
  {
    case Volume:
      v13 = InputGlobalToolHandler::_ToggleVolumeMuted(Show, 0LL);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x24Bu,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          v13);
        return v14;
      }
      GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController(this, 8u, 1);
      if ( GlobalToolActions < 0 )
      {
        v9 = 588;
        goto LABEL_34;
      }
      return 0LL;
    case Scroll:
      v12 = 583;
      goto LABEL_40;
    case Zoom:
      found = 0;
      p_appId = &this->_appId;
      if ( this->_appId._Myres >= 8 )
        p_appId = (std::wstring *)p_appId->_Bx._Ptr;
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(p_appId->_Bx._Buf, Zoom, &found, 0, 0LL);
      if ( GlobalToolActions < 0 )
      {
        v9 = 567;
        goto LABEL_34;
      }
      if ( found )
      {
        GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 0x30u);
        if ( GlobalToolActions < 0 )
        {
          v9 = 571;
          goto LABEL_34;
        }
        return 0LL;
      }
      v12 = 576;
LABEL_40:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v12,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        -2147418113);
      return 0LL;
  }
  if ( activeTool != Brightness )
  {
    if ( activeTool == UndoRedo )
    {
      GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, 0x5Au);
      if ( GlobalToolActions < 0 )
      {
        v9 = 607;
        goto LABEL_34;
      }
    }
    else if ( activeTool == NextPreviousTrack )
    {
      GlobalToolActions = InputGlobalToolHandler::_ShowAudioFlyoutController(this, 0xEu, 1);
      if ( GlobalToolActions < 0 )
      {
        v9 = 592;
        goto LABEL_34;
      }
    }
    else if ( activeTool != NavigateNextPage )
    {
      if ( activeTool == CustomAction )
      {
        GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(&this->_clickVKs);
        if ( GlobalToolActions < 0 )
        {
          v9 = 600;
          goto LABEL_34;
        }
      }
      else
      {
        if ( activeTool != Accessibility )
        {
          if ( (unsigned int)(activeTool - 256) > 0xFF )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              0x278u,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              -2147024809);
            __debugbreak();
          }
          v3 = activeTool - 256;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            "na",
            0x26Bu,
            "ExecuteClickCommand: customToolIndex=%d",
            activeTool - 256);
          found = 0;
          memset(&customTools, 0, sizeof(customTools));
          Ptr = &this->_appId;
          if ( this->_appId._Myres >= 8 )
            Ptr = (std::wstring *)Ptr->_Bx._Ptr;
          PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                                 Ptr->_Bx._Buf,
                                                 &this->_appCustomActions,
                                                 &found,
                                                 &customTools);
          GlobalToolActions = PerAppCustomActionFromSettingsData;
          if ( PerAppCustomActionFromSettingsData < 0 )
          {
            v7 = 623;
LABEL_19:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v7,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              PerAppCustomActionFromSettingsData);
            std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&customTools);
            return (unsigned int)GlobalToolActions;
          }
          if ( found && v3 < (int)(customTools._Mylast - customTools._Myfirst) )
          {
            PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction(&customTools._Myfirst[v3].virtualKeyActions.click);
            GlobalToolActions = PerAppCustomActionFromSettingsData;
            if ( PerAppCustomActionFromSettingsData < 0 )
            {
              v7 = 627;
              goto LABEL_19;
            }
          }
          std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&customTools);
          return 0LL;
        }
        v8 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, 0xDu);
        GlobalToolActions = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x12Fu,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            v8);
          v9 = 596;
LABEL_34:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v9,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            GlobalToolActions);
          return (unsigned int)GlobalToolActions;
        }
      }
    }
  }
  return 0LL;
}
