/*
 * XREFs of ??$make_unique@$$BY0A@U_GUID@@X@std@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@0@_K@Z @ 0x18019AAA4
 * Callers:
 *     ?Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180014200 (-Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$ch.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x1801AEA04 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ??_U@YAPEAX_K@Z @ 0x180007860 (--_U@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<_GUID [0],void>(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = saturated_mul(a2, 0x10uLL);
  v4 = operator new[](v3);
  v5 = v4;
  if ( v4 )
    memset(v4, 0, v3);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
