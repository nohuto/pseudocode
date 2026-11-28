/*
 * XREFs of ??0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@Z @ 0x18012F2C8
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x18011B5D4 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C870C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@5@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18012F360 (--0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV-$shared_ptr@VCScenarioInst@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CSetupWorkItem::CSetupWorkItem(_QWORD *a1, int a2, int a3)
{
  __int64 v4; // rdx
  __int128 v6; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v7[56]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v8; // [rsp+88h] [rbp-20h]

  v6 = 0LL;
  v8 = 0LL;
  Microsoft::Diagnostics::CWorkItem::CWorkItem((_DWORD)a1, a2, (unsigned int)&v6, a3, (__int64)v7);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v7, v4);
  *a1 = &Microsoft::Diagnostics::CSetupWorkItem::`vftable';
  return a1;
}
