/*
 * XREFs of ?GetUserDeviceTicket@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180008E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::GetUserDeviceTicket(__int64 a1)
{
  void *result; // rax

  result = &unk_18024BED0;
  if ( *(_QWORD *)(a1 + 360) )
    return *(void **)(a1 + 360);
  return result;
}
