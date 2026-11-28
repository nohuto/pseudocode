/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180050DAC
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18004DF54 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x18005108C (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x180051124 (-Initialize@AppCustomizedMenuMap@@QEAAJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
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
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> v10; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x30u,
    "Init",
    -2LL);
  std::make_shared<InputGlobalToolHandler>(&temp);
  Ptr = temp._Ptr;
  if ( temp._Ptr )
  {
    Rep = this->_globalToolsHandler._Rep;
    this->_globalToolsHandler._Rep = temp._Rep;
    temp._Rep = Rep;
    v4 = this->_globalToolsHandler._Ptr;
    this->_globalToolsHandler._Ptr = Ptr;
    temp._Ptr = v4;
    std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
      &v10,
      (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&this->_globalToolsHandler);
    v6 = AppCustomizedMenuMap::Initialize(&this->_appCustomizedMenuMap, v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x37u,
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
      0x33u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      -2147024882);
  }
  if ( temp._Rep )
    std::_Ref_count_base::_Decref(temp._Rep);
  return v7;
}
