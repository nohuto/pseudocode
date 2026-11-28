/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A50D4
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180290CC8 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x1802A2860 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1802A54C4 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802A5608 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_AppSwitchRotate@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802A633C (-_AppSwitchRotate@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802A6924 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1802A69C8 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802A6D20 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z @ 0x1802A6EAC (-_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_NavigateNextPage@InputGlobalToolHandler@@CAJH@Z @ 0x1802A6F44 (-_NavigateNextPage@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x1802A7398 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802A775C (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::ExecuteCommand(InputGlobalToolHandler *this, int rotationDelta)
{
  InputDialCommon::InputDialMenuGlobalTool activeTool; // edx
  std::wstring *Ptr; // rcx
  HRESULT Page; // ebx
  unsigned int v7; // edx
  std::wstring *p_appId; // rcx
  HRESULT GlobalToolActions; // eax
  unsigned int v10; // edx
  HRESULT v12; // eax
  unsigned int v13; // esi
  int v14; // esi
  std::wstring *v15; // rcx
  HRESULT PerAppCustomActionFromSettingsData; // eax
  unsigned int v17; // edi
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  std::vector<Windows::Data::Input::RadialControllerTool> customTools; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  bool found; // [rsp+60h] [rbp+10h] BYREF

  activeTool = this->_activeTool;
  if ( activeTool > NextPreviousTrack )
  {
    switch ( activeTool )
    {
      case NavigateNextPage:
        Page = InputGlobalToolHandler::_NavigateNextPage(rotationDelta);
        if ( Page < 0 )
        {
          v7 = 522;
          goto LABEL_12;
        }
        return 0LL;
      case CustomAction:
        v21 = 32LL;
        if ( rotationDelta <= 0 )
          v21 = 56LL;
        Page = InputGlobalToolHandler::_ExecuteCustomAction((const std::vector<int> *)((char *)this + v21));
        if ( Page < 0 )
        {
          v7 = 526;
          goto LABEL_12;
        }
        return 0LL;
      case AppSwitch:
        Page = InputGlobalToolHandler::_AppSwitchRotate(this, rotationDelta);
        if ( Page < 0 )
        {
          v7 = 530;
          goto LABEL_12;
        }
        return 0LL;
      case Accessibility:
        Page = InputGlobalToolHandler::_JumpToNextAccessibleElement(rotationDelta);
        if ( Page < 0 )
        {
          v7 = 514;
          goto LABEL_12;
        }
        return 0LL;
    }
    goto LABEL_37;
  }
  switch ( activeTool )
  {
    case NextPreviousTrack:
      Page = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (rotationDelta <= 0) + 11, 0);
      if ( Page < 0 )
      {
        v7 = 510;
        goto LABEL_12;
      }
      return 0LL;
    case Volume:
      v12 = InputGlobalToolHandler::_ChangeVolume(rotationDelta);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1F0u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          v12);
        return v13;
      }
      Page = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (rotationDelta > 0) + 9, 0);
      if ( Page < 0 )
      {
        v7 = 501;
        goto LABEL_12;
      }
      return 0LL;
    case Scroll:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1E8u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        -2147418113);
      return 0LL;
    case Zoom:
      memset(&customTools, 0, sizeof(customTools));
      p_appId = &this->_appId;
      if ( this->_appId._Myres >= 8 )
        p_appId = (std::wstring *)p_appId->_Bx._Ptr;
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(
                            p_appId->_Bx._Buf,
                            activeTool,
                            &found,
                            rotationDelta > 0,
                            (std::vector<int> *)&customTools);
      Page = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v10 = 470;
LABEL_22:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v10,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          GlobalToolActions);
        std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&customTools);
        return (unsigned int)Page;
      }
      if ( ((char *)customTools._Mylast - (char *)customTools._Myfirst) >> 2 )
      {
        GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((const std::vector<int> *)&customTools);
        Page = GlobalToolActions;
        if ( GlobalToolActions < 0 )
        {
          v10 = 475;
          goto LABEL_22;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1E0u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          -2147418113);
      }
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&customTools);
      return 0LL;
    case Brightness:
      Page = InputGlobalToolHandler::_ChangeBrightness(this, rotationDelta);
      if ( Page < 0 )
      {
        v7 = 518;
        goto LABEL_12;
      }
      return 0LL;
    case UndoRedo:
      Ptr = &this->_appId;
      if ( this->_appId._Myres >= 8 )
        Ptr = (std::wstring *)Ptr->_Bx._Ptr;
      Page = InputGlobalToolHandler::_UndoRedo(Ptr->_Bx._Buf, rotationDelta);
      if ( Page < 0 )
      {
        v7 = 492;
LABEL_12:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v7,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          Page);
        return (unsigned int)Page;
      }
      return 0LL;
  }
LABEL_37:
  if ( (unsigned int)(activeTool - 256) > 0xFF )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x22Bu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      -2147024809);
    __debugbreak();
  }
  v14 = activeTool - 256;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alglobaltools.cpp",
    "na",
    0x21Cu,
    "ExecuteCommand: customToolIndex=%d",
    activeTool - 256);
  found = 0;
  memset(&customTools, 0, sizeof(customTools));
  v15 = &this->_appId;
  if ( this->_appId._Myres >= 8 )
    v15 = (std::wstring *)v15->_Bx._Ptr;
  PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                         v15->_Bx._Buf,
                                         &this->_appCustomActions,
                                         &found,
                                         &customTools);
  v17 = PerAppCustomActionFromSettingsData;
  if ( PerAppCustomActionFromSettingsData < 0 )
  {
    v18 = 544;
LABEL_49:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      PerAppCustomActionFromSettingsData);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&customTools);
    return v17;
  }
  if ( found && v14 < (int)(customTools._Mylast - customTools._Myfirst) )
  {
    v19 = 144LL * v14;
    v20 = rotationDelta <= 0 ? v19 + 72 : v19 + 96;
    PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction((const std::vector<int> *)((char *)customTools._Myfirst + v20));
    v17 = PerAppCustomActionFromSettingsData;
    if ( PerAppCustomActionFromSettingsData < 0 )
    {
      v18 = 550;
      goto LABEL_49;
    }
  }
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&customTools);
  return 0LL;
}
