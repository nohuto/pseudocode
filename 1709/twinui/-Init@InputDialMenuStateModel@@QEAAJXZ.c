/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1800877F0
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18004F6B0 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x180085DB0 (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x18008607C (-Initialize@AppCustomizedMenuMap@@QEAAJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::Init(InputDialMenuStateModel *this)
{
  InputGlobalToolHandler *Ptr; // r9
  std::_Ref_count_base *Rep; // rcx
  InputGlobalToolHandler *v4; // rax
  std::shared_ptr<InputGlobalToolHandler> *v5; // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  std::shared_ptr<InputGlobalToolHandler> temp; // [rsp+28h] [rbp-30h] BYREF
  std::shared_ptr<InputGlobalToolHandler> v10; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x31u,
    "Init",
    -2LL);
  std::make_shared<InputGlobalToolHandler>((std::_Ptr_base<wil::srwlock> *)&temp);
  Ptr = temp._Ptr;
  if ( temp._Ptr )
  {
    Rep = this->_globalToolsHandler._Rep;
    this->_globalToolsHandler._Rep = temp._Rep;
    temp._Rep = Rep;
    v4 = this->_globalToolsHandler._Ptr;
    this->_globalToolsHandler._Ptr = Ptr;
    temp._Ptr = v4;
    std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v10, &this->_globalToolsHandler);
    v6 = AppCustomizedMenuMap::Initialize(&this->_appCustomizedMenuMap, v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x38u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v6);
    }
    else
    {
      this->_callbackCallingContext = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x34u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      -2147024882);
  }
  if ( temp._Rep )
    std::_Ref_count_base::_Decref(temp._Rep);
  return v7;
}
