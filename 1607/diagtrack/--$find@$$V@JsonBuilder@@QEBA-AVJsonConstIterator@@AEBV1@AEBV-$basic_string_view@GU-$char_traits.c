/*
 * XREFs of ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18009E870
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z @ 0x1800A1DE8 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A4844 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180101B04 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 * Callees:
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BAB4 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::find<>(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( *(__int64 **)a3 != a1 )
    __int2c();
  *(_DWORD *)(a2 + 8) = JsonBuilder::FindImpl(a1, *(_DWORD *)(a3 + 8), a4);
  result = a2;
  *(_QWORD *)a2 = a1;
  return result;
}
