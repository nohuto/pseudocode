/*
 * XREFs of ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180137C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetGroupName(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 528);
  if ( v1 )
    return (unsigned __int64 *)(v1 + 16);
  else
    return qword_18026E778;
}
