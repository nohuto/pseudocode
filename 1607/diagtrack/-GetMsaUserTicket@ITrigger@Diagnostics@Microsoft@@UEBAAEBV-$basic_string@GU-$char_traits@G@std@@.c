/*
 * XREFs of ?GetMsaUserTicket@ITrigger@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18002ADA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::ITrigger::GetMsaUserTicket(__int64 a1)
{
  void *result; // rax

  result = &unk_1801CF2E0;
  if ( *(_QWORD *)(a1 + 232) )
    return *(void **)(a1 + 232);
  return result;
}
