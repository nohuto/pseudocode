/*
 * XREFs of ?GetUserDeviceTicket@ITriggerInst@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180041270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::ITriggerInst::GetUserDeviceTicket(__int64 a1)
{
  void *result; // rax

  result = &unk_18024C1D0;
  if ( *(_QWORD *)(a1 + 344) )
    return *(void **)(a1 + 344);
  return result;
}
