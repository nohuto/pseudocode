/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800CE120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98cd29773b2085bc50ee499f151fb1e8_>::Run()
{
  char *v0; // rcx

  v0 = (char *)&CApplicationManagerUtility::g_pIAMGlobals[11].Ptr + 5;
  BYTE5(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr) = 1;
  WakeByAddressAll(v0);
}
