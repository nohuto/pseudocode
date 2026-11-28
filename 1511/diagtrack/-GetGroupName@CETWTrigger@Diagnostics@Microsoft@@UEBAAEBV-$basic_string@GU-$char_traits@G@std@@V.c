/*
 * XREFs of ?GetGroupName@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180048200
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::CETWTrigger::GetGroupName(__int64 a1)
{
  void *result; // rax

  result = &unk_180176F28;
  if ( *(_QWORD *)(a1 + 376) )
    return *(void **)(a1 + 376);
  return result;
}
