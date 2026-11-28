/*
 * XREFs of ?_Reset_move@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAUScenarioParsingState@Diagnostics@Microsoft@@@std@@IEAAX$$QEAV12@@Z @ 0x1800CE30C
 * Callers:
 *     ?_Swap@?$_Func_class@XJ@std@@IEAAXAEAV12@@Z @ 0x1800CE35C (-_Swap@-$_Func_class@XJ@std@@IEAAXAEAV12@@Z.c)
 *     ??0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800E86E8 (--0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@AEBV-$vector@V-$unique_ptr@$$CBVIAct.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,Microsoft::Diagnostics::ScenarioParsingState &>::_Reset_move(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2, v5);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v4;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
}
