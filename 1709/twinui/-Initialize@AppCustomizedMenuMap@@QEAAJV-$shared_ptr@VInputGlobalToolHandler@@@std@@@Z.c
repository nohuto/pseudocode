/*
 * XREFs of ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x18008607C
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1800877F0 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180087F18 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::Initialize(
        AppCustomizedMenuMap *this,
        std::shared_ptr<InputGlobalToolHandler> *globalToolsHandler)
{
  std::shared_ptr<InputGlobalToolHandler> *v2; // rdi
  __int64 v4; // rax
  std::_Ref_count_base *v5; // r9
  InputGlobalToolHandler *v6; // rdx
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<InputGlobalToolHandler> v9; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = globalToolsHandler;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v9, globalToolsHandler);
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
        0xCCu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
      v2 = globalToolsHandler;
    }
  }
  Rep = v2->_Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  return 0LL;
}
