/*
 * XREFs of ?InternalClose@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180061CF0
 * Callers:
 *     ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ11111@Z @ 0x18002A07C (-GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180061620 (-IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::InternalClose(__int64 a1)
{
  LSTATUS v1; // eax
  char v2; // bl

  v1 = RegCloseKey(*(HKEY *)(a1 + 8));
  v2 = 0;
  if ( !v1 )
    return 1;
  SetLastError(v1);
  return v2;
}
