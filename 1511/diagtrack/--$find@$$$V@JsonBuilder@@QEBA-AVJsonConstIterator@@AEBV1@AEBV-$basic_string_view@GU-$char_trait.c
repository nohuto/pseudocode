/*
 * XREFs of ??$find@$$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180067034
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180066DA0 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 * Callees:
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180059400 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?ThrowIfNotValid@JsonBuilder@@AEBAXAEBVJsonConstIterator@@@Z @ 0x1800670D8 (-ThrowIfNotValid@JsonBuilder@@AEBAXAEBVJsonConstIterator@@@Z.c)
 */

__int64 __fastcall JsonBuilder::find<>(JsonBuilder *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  JsonBuilder::ThrowIfNotValid(a1, (const struct JsonConstIterator *)a3);
  *(_DWORD *)(a2 + 8) = JsonBuilder::FindImpl((__int64 *)a1, *(_DWORD *)(a3 + 8), a4);
  result = a2;
  *(_QWORD *)a2 = a1;
  return result;
}
