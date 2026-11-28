/*
 * XREFs of ?_Swap@?$_Func_class@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@IEAAXAEAV12@@Z @ 0x1800BD848
 * Callers:
 *     ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@@_N@Z @ 0x1800BA4F0 (-LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4Scenar.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Reset_move@?$_Func_class@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAK@std@@IEAAX$$QEAV12@@Z @ 0x1800BD7F0 (-_Reset_move@-$_Func_class@JAEBV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAK@st.c)
 */

__int64 __fastcall std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &>::_Swap(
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
    std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &>::_Reset_move(
      (__int64)v7,
      a1);
    std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &>::_Reset_move(
      a1,
      a2);
    std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &>::_Reset_move(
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
