/*
 * XREFs of ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAK@std@@IEAAXAEAV12@@Z @ 0x18010F670
 * Callers:
 *     ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@23@_N@Z @ 0x18010C28C (-LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4Scenar.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C870C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Reset_move@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@IEAAX$$QEAV12@@Z @ 0x18010F620 (-_Reset_move@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std.c)
 */

__int64 __fastcall std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,unsigned long &>::_Swap(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdx
  _BYTE v7[56]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+68h] [rbp-20h]

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 == a1 || (result = *(_QWORD *)(a2 + 56), result == a2) )
  {
    v8 = 0LL;
    std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>::_Reset_move(
      (__int64)v7,
      a1);
    std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>::_Reset_move(a1, a2);
    std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>::_Reset_move(
      a2,
      (__int64)v7);
    return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v7, v6);
  }
  else
  {
    *(_QWORD *)(a1 + 56) = result;
    *(_QWORD *)(a2 + 56) = v4;
  }
  return result;
}
