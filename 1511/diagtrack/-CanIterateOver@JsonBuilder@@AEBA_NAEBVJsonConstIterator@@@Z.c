/*
 * XREFs of ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1800670B0
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003CD38 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@AEBV-$vect.c)
 * Callees:
 *     <none>
 */

bool __fastcall JsonBuilder::CanIterateOver(JsonBuilder *this, const struct JsonConstIterator *a2)
{
  char v2; // r8

  v2 = 0;
  if ( *((_DWORD *)this + 2) )
    return *(_BYTE *)(*(_QWORD *)this + 4LL * *((unsigned int *)a2 + 2) + 7) >= 0xFEu;
  return v2;
}
