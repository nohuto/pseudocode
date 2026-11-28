/*
 * XREFs of ?_FireTimerEvent@AccountsSettingsController@@AEAAXVUID@@@Z @ 0x1804CDF54
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_72523d1a2248a93a05c5597f94ef6b78_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804CD730 (-DoInvoke@-$InvokeHelper@V_lambda_72523d1a2248a93a05c5597f94ef6b78_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_9fb548245382e2fb49b3bd451f1f53bc_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804CD750 (-DoInvoke@-$InvokeHelper@V_lambda_9fb548245382e2fb49b3bd451f1f53bc_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_adbf4c983b9de886860a5f063486f0b1_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1804CD770 (-DoInvoke@-$InvokeHelper@V_lambda_adbf4c983b9de886860a5f063486f0b1_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsController::_FireTimerEvent(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  v2 = *(DirectUI::Element **)(a1 + 112);
  if ( v2 )
  {
    v4 = a2;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 0, 0);
  }
}
