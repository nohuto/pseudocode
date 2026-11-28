/*
 * XREFs of ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802D1064
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A6DB8 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x180017D94 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001CB24 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x18001EC90 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801D78C0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802D1434 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802D1D24 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1802D1DC8 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802D2104 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z @ 0x1802D2290 (-_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_NavigateNextPage@InputGlobalToolHandler@@CAJH@Z @ 0x1802D2328 (-_NavigateNextPage@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z @ 0x1802D24D8 (-_ShowAudioFlyoutController@InputGlobalToolHandler@@AEAAJI_N@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802D289C (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputGlobalToolHandler::ExecuteCommand(InputGlobalToolHandler *this, int rotationDelta)
{
  InputDialCommon::InputDialMenuGlobalTool activeTool; // ecx
  int v5; // esi
  std::wstring *v6; // rcx
  HRESULT PerAppCustomActionFromSettingsData; // eax
  unsigned int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rcx
  HRESULT Page; // ebx
  unsigned int v14; // edx
  __int64 v15; // rax
  std::wstring *Ptr; // rcx
  std::wstring *p_appId; // rcx
  HRESULT GlobalToolActions; // eax
  unsigned int v19; // edx
  HRESULT v20; // eax
  unsigned int v21; // esi
  std::vector<Windows::Data::Input::RadialControllerTool> customTools; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  bool found; // [rsp+60h] [rbp+10h] BYREF

  activeTool = this->_activeTool;
  switch ( activeTool )
  {
    case Volume:
      v20 = InputGlobalToolHandler::_ChangeVolume(rotationDelta);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1F0u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          v20);
        return v21;
      }
      Page = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (rotationDelta > 0) + 9, 0);
      if ( Page < 0 )
      {
        v14 = 501;
        goto LABEL_39;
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
                            Zoom,
                            &found,
                            rotationDelta > 0,
                            (std::vector<int> *)&customTools);
      Page = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v19 = 470;
LABEL_49:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v19,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          GlobalToolActions);
        std::vector<unsigned char>::_Tidy((std::vector<int> *)&customTools);
        return (unsigned int)Page;
      }
      if ( ((char *)customTools._Mylast - (char *)customTools._Myfirst) >> 2 )
      {
        GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction((const std::vector<int> *)&customTools);
        Page = GlobalToolActions;
        if ( GlobalToolActions < 0 )
        {
          v19 = 475;
          goto LABEL_49;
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
      std::vector<unsigned char>::_Tidy((std::vector<int> *)&customTools);
      return 0LL;
    case Brightness:
      Page = InputGlobalToolHandler::_ChangeBrightness(this, rotationDelta);
      if ( Page < 0 )
      {
        v14 = 518;
        goto LABEL_39;
      }
      break;
    case UndoRedo:
      Ptr = &this->_appId;
      if ( this->_appId._Myres >= 8 )
        Ptr = (std::wstring *)Ptr->_Bx._Ptr;
      Page = InputGlobalToolHandler::_UndoRedo(Ptr->_Bx._Buf, rotationDelta);
      if ( Page < 0 )
      {
        v14 = 492;
        goto LABEL_39;
      }
      break;
    case NextPreviousTrack:
      Page = InputGlobalToolHandler::_ShowAudioFlyoutController(this, (rotationDelta <= 0) + 11, 0);
      if ( Page < 0 )
      {
        v14 = 510;
        goto LABEL_39;
      }
      break;
    case NavigateNextPage:
      Page = InputGlobalToolHandler::_NavigateNextPage(rotationDelta);
      if ( Page < 0 )
      {
        v14 = 522;
        goto LABEL_39;
      }
      break;
    case CustomAction:
      v15 = 56LL;
      if ( rotationDelta > 0 )
        v15 = 32LL;
      Page = InputGlobalToolHandler::_ExecuteCustomAction((const std::vector<int> *)((char *)this + v15));
      if ( Page < 0 )
      {
        v14 = 526;
        goto LABEL_39;
      }
      break;
    case Accessibility:
      Page = InputGlobalToolHandler::_JumpToNextAccessibleElement(rotationDelta);
      if ( Page < 0 )
      {
        v14 = 514;
LABEL_39:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v14,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          Page);
        return (unsigned int)Page;
      }
      break;
    default:
      if ( (unsigned int)(activeTool - 256) > 0xFF )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0x227u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          -2147024809);
        __debugbreak();
      }
      v5 = activeTool - 256;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x218u,
        "ExecuteCommand: customToolIndex=%d",
        activeTool - 256);
      found = 0;
      memset(&customTools, 0, sizeof(customTools));
      v6 = &this->_appId;
      if ( this->_appId._Myres >= 8 )
        v6 = (std::wstring *)v6->_Bx._Ptr;
      PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                             v6->_Bx._Buf,
                                             &this->_appCustomActions,
                                             &found,
                                             &customTools);
      v8 = PerAppCustomActionFromSettingsData;
      if ( PerAppCustomActionFromSettingsData < 0 )
      {
        v9 = 540;
LABEL_22:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v9,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          PerAppCustomActionFromSettingsData);
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&customTools);
        return v8;
      }
      if ( found && v5 < (int)(customTools._Mylast - customTools._Myfirst) )
      {
        v10 = 144LL * v5;
        v11 = rotationDelta <= 0 ? v10 + 72 : v10 + 96;
        PerAppCustomActionFromSettingsData = InputGlobalToolHandler::_ExecuteCustomAction((const std::vector<int> *)((char *)customTools._Myfirst + v11));
        v8 = PerAppCustomActionFromSettingsData;
        if ( PerAppCustomActionFromSettingsData < 0 )
        {
          v9 = 546;
          goto LABEL_22;
        }
      }
      std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&customTools);
      return 0LL;
  }
  return 0LL;
}
