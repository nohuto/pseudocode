/*
 * XREFs of ?ThrowIfNotValid@JsonBuilder@@AEBAXAEBVJsonConstIterator@@@Z @ 0x1800670D8
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003CD38 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@AEBV-$vect.c)
 *     ??$find@$$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180066D38 (--$find@$$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU.c)
 *     ??$find@$$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180067034 (--$find@$$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_trait.c)
 * Callees:
 *     ?JsonThrowInvalidArgument@@YAXPEBD@Z @ 0x1800DB310 (-JsonThrowInvalidArgument@@YAXPEBD@Z.c)
 */

void __fastcall JsonBuilder::ThrowIfNotValid(JsonBuilder *this, JsonBuilder **a2)
{
  if ( *a2 != this )
    JsonThrowInvalidArgument("JsonBuilder - iterators must be from this container");
}
