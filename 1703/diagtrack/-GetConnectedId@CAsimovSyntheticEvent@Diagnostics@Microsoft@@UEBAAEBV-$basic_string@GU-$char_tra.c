/*
 * XREFs of ?GetConnectedId@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D2D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::GetConnectedId(__int64 a1)
{
  void *result; // rax

  result = &unk_18024BED0;
  if ( *(_QWORD *)(a1 + 344) )
    return *(void **)(a1 + 344);
  return result;
}
