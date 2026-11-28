/*
 * XREFs of ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x180051124
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180050DAC (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18006A7E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::Initialize(
        AppCustomizedMenuMap *this,
        const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *globalToolsHandler)
{
  const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v2; // rdi
  __int64 v4; // rax
  std::_Ref_count_base *v5; // r9
  InputGlobalToolHandler *v6; // rdx
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> v9; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = globalToolsHandler;
  std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
    &v9,
    globalToolsHandler);
  v5 = *(std::_Ref_count_base **)(v4 + 8);
  *(_QWORD *)(v4 + 8) = this->_globalToolsHandler._Rep;
  this->_globalToolsHandler._Rep = v5;
  v6 = *(InputGlobalToolHandler **)v4;
  *(_QWORD *)v4 = this->_globalToolsHandler._Ptr;
  this->_globalToolsHandler._Ptr = v6;
  if ( v9._Rep )
    std::_Ref_count_base::_Decref(v9._Rep);
  if ( !this->_appId._Mysize )
  {
    try
    {
      std::wstring::assign(&this->_appId, L"Microsoft.Windows.Explorer");
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0xCAu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
      v2 = globalToolsHandler;
    }
  }
  Rep = v2->_Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  return 0LL;
}
