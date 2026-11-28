/*
 * XREFs of ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x18007BBBC
 * Callers:
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18007BC00 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_e181255822b50b4b0a81ee690c408c98_@@@details@wil@@QEAA@XZ @ 0x18009EC20 (--1-$ScopeExitFn@V_lambda_e181255822b50b4b0a81ee690c408c98_@@@details@wil@@QEAA@XZ.c)
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z @ 0x1800A1DE8 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A4844 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x180101740 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@AEBV-$vect.c)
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
