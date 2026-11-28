/*
 * XREFs of ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800517E4
 * Callers:
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x18005108C (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x1800516E8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1800516E8.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x1802D16B0 (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1802D19B8 (-Shutdown@CBacklightController@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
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
  this->_activeTool = Volume;
  memset_0(&spc, 0, sizeof(spc));
  if ( !GetPwrCapabilities(&spc) || !spc.VideoDimPresent )
    goto LABEL_3;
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
  if ( p_backlightController == (std::unique_ptr<CBacklightController> *)v7 )
    goto LABEL_14;
  v5 = 0LL;
  Myptr = p_backlightController->_Myptr;
  if ( v4 != p_backlightController->_Myptr )
  {
    if ( Myptr )
      operator delete(Myptr);
    p_backlightController->_Myptr = v4;
LABEL_14:
    if ( v5 )
      operator delete(v5);
  }
  if ( CBacklightController::Initialize(
         p_backlightController->_Myptr,
         (void (__fastcall *)(void *))std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>>::~_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>>,
         0LL) < 0 )
  {
    CBacklightController::Shutdown(p_backlightController->_Myptr);
    if ( p_backlightController->_Myptr )
    {
      operator delete(p_backlightController->_Myptr);
      p_backlightController->_Myptr = 0LL;
    }
  }
LABEL_3:
  if ( p_backlightController->_Myptr )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x34u,
      "InputGlobalToolHandler: IsBrightnessToolSupported=%d",
      1);
}
