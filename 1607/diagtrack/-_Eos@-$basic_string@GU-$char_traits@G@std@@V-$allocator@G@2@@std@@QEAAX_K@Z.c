/*
 * XREFs of ?_Eos@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x18002DC68
 * Callers:
 *     ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180023F30 (-RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECOR.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x180031C40 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::_Eos(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  a1[2] = a2;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  result = 0LL;
  *((_WORD *)a1 + a2) = 0;
  return result;
}
