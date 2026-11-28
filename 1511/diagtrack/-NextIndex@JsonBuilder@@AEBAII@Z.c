/*
 * XREFs of ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180067094
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003CD38 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@AEBV-$vect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::NextIndex(JsonBuilder *this, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int *v3; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)this;
  v3 = (unsigned int *)(*(_QWORD *)this + 4LL * a2);
  do
  {
    result = *v3;
    v3 = (unsigned int *)(v2 + 4 * result);
  }
  while ( *((_BYTE *)v3 + 7) == 0xFD );
  return result;
}
