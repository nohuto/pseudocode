/*
 * XREFs of ??0InputGlobalToolHandler@@QEAA@XZ @ 0x18018E14C
 * Callers:
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x18018E0B0 (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x1803D7178 (--_GCBacklightController@@QEAAPEAXI@Z.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x1803D78AC (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1803D7E74 (-Shutdown@CBacklightController@@QEAAXXZ.c)
 *     ?reset@?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1803D913C (-reset@-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=5
InputGlobalToolHandler *__fastcall InputGlobalToolHandler::InputGlobalToolHandler(InputGlobalToolHandler *this)
{
  CBacklightController **v2; // rsi
  _QWORD *v4; // rax
  unsigned int v5; // edx
  CBacklightController *v6; // rbx
  _QWORD v7[4]; // [rsp+30h] [rbp-88h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+50h] [rbp-68h] BYREF

  v7[1] = -2LL;
  v7[2] = this;
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 1000LL;
  *((_DWORD *)this + 3) = 500;
  v2 = (CBacklightController **)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = *(_QWORD *)this;
  *((_QWORD *)this + 19) = 7LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 64) = 0;
  *((_DWORD *)this + 6) = 0;
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v4 = operator new(0x30uLL);
    v7[0] = v4;
    if ( v4 )
    {
      *(_WORD *)v4 = 0;
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[4] = 0LL;
      *((_DWORD *)v4 + 10) = 0;
    }
    else
    {
      v4 = 0LL;
    }
    v6 = (CBacklightController *)v4;
    if ( v2 != v7 )
    {
      v6 = 0LL;
      std::unique_ptr<CBacklightController>::reset(v2, v4);
    }
    if ( v6 )
      CBacklightController::`scalar deleting destructor'(v6, v5);
    if ( (int)CBacklightController::Initialize(
                *v2,
                (void (*)(void *))std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>>::~_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>>,
                0LL) < 0 )
    {
      CBacklightController::Shutdown(*v2);
      std::unique_ptr<CBacklightController>::reset(v2, 0LL);
    }
  }
  if ( *v2 )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      51,
      "InputGlobalToolHandler: IsBrightnessToolSupported=%d",
      1);
  return this;
}
