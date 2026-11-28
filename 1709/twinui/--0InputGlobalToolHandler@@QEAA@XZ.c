/*
 * XREFs of ??0InputGlobalToolHandler@@QEAA@XZ @ 0x180085E48
 * Callers:
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x180085DB0 (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x180086028 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x1802A5884 (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1802A5EF8 (-Shutdown@CBacklightController@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall InputGlobalToolHandler::InputGlobalToolHandler(InputGlobalToolHandler *this)
{
  std::unique_ptr<CBacklightController> *p_backlightController; // rsi
  CBacklightController *v3; // rax
  CBacklightController *v4; // rdi
  CBacklightController *v5; // rbx
  CBacklightController *Myptr; // rcx
  _QWORD v7[4]; // [rsp+30h] [rbp-98h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+50h] [rbp-78h] BYREF

  v7[1] = -2LL;
  v7[2] = this;
  this->c_defaultInputDialAngleParameters.Mode = INTERACTIVECTRL_HAPTICS_MODE_AUTO;
  *(_QWORD *)&this->c_defaultInputDialAngleParameters.ResolutionIn100thDegree = 1000LL;
  this->c_volumeToolInputDialAngleParameters.ResolutionIn100thDegree = 500;
  p_backlightController = &this->_backlightController;
  this->_backlightController._Myptr = 0LL;
  this->_rotateRightVKs._Myfirst = 0LL;
  this->_rotateRightVKs._Mylast = 0LL;
  this->_rotateRightVKs._Myend = 0LL;
  this->_rotateLeftVKs._Myfirst = 0LL;
  this->_rotateLeftVKs._Mylast = 0LL;
  this->_rotateLeftVKs._Myend = 0LL;
  this->_clickVKs._Myfirst = 0LL;
  this->_clickVKs._Mylast = 0LL;
  this->_clickVKs._Myend = 0LL;
  v7[0] = &this->_appCustomActions;
  this->_appCustomActions._Myhead = 0LL;
  this->_appCustomActions._Mysize = 0LL;
  this->_appCustomActions._Myhead = (std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Buyheadnode((std::_Tree_alloc<0,std::_Tree_base_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>> > *)this);
  this->_targetWindow = 0LL;
  this->_lastAudioFlyoutTime.QuadPart = 0LL;
  this->_inputDialAngleParameters = this->c_defaultInputDialAngleParameters;
  this->_appId._Myres = 7LL;
  this->_appId._Mysize = 0LL;
  this->_appId._Bx._Buf[0] = 0;
  this->_immersiveShell.ptr_ = 0LL;
  this->_mtvTaskScheduler.ptr_ = 0LL;
  this->_monitorManager.ptr_ = 0LL;
  this->_applicationViewCollection.ptr_ = 0LL;
  *(_WORD *)&this->_isTaskViewVisible = 0;
  this->_activeTool = Volume;
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v3 = (CBacklightController *)operator new(0x30uLL);
    v4 = v3;
    v7[0] = v3;
    if ( v3 )
    {
      *(_WORD *)&v3->_initialBrightnessNotificationDelivered = 0;
      v3->_pCallback = 0LL;
      v3->_pContext = 0LL;
      v3->_AcDcNotify = 0LL;
      v3->_BrightnessNotify = 0LL;
      v3->_PowerCondition = PoAc;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = v4;
    v7[0] = v4;
    if ( p_backlightController != (std::unique_ptr<CBacklightController> *)v7 )
    {
      v5 = 0LL;
      v7[0] = 0LL;
      Myptr = p_backlightController->_Myptr;
      if ( v4 != p_backlightController->_Myptr )
      {
        if ( Myptr )
          operator delete(Myptr);
        p_backlightController->_Myptr = v4;
      }
    }
    if ( v5 )
      operator delete(v5);
    if ( CBacklightController::Initialize(
           p_backlightController->_Myptr,
           (void (__fastcall *)(void *))CXHHostAppManagerBase::v_OnActivation,
           0LL) < 0 )
    {
      CBacklightController::Shutdown(p_backlightController->_Myptr);
      if ( p_backlightController->_Myptr )
      {
        operator delete(p_backlightController->_Myptr);
        p_backlightController->_Myptr = 0LL;
      }
    }
  }
  if ( p_backlightController->_Myptr )
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialglobaltools.cpp",
      "na",
      0x34u,
      "InputGlobalToolHandler: IsBrightnessToolSupported=%d",
      1);
}
