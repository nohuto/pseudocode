/*
 * XREFs of ?_FireTimerEvent@SettingsController@@AEAAXVUID@@@Z @ 0x1804CA178
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_4965cd826e2b5abb85ccd6e16e5d8240_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804C9840 (-DoInvoke@-$InvokeHelper@V_lambda_4965cd826e2b5abb85ccd6e16e5d8240_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_6d864a016d43219b6c53b1854a005c40_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804C98D0 (-DoInvoke@-$InvokeHelper@V_lambda_6d864a016d43219b6c53b1854a005c40_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_96ba350e126328502dc20e80523ab02f_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804C98F0 (-DoInvoke@-$InvokeHelper@V_lambda_96ba350e126328502dc20e80523ab02f_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     <none>
 */

void __fastcall SettingsController::_FireTimerEvent(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  v2 = *(DirectUI::Element **)(a1 + 192);
  if ( v2 )
  {
    v4 = a2;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 0, 0);
  }
}
