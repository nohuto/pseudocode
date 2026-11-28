/*
 * XREFs of ?GetResolvedSecurityIdentifier@ITrigger@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007C370
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::ITrigger::GetResolvedSecurityIdentifier(__int64 a1)
{
  void *result; // rax

  result = &unk_180176F28;
  if ( *(_QWORD *)(a1 + 176) )
    return *(void **)(a1 + 176);
  return result;
}
