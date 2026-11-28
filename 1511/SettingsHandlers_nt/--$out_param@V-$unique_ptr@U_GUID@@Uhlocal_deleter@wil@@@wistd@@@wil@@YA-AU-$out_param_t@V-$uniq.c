/*
 * XREFs of ??$out_param@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@Z @ 0x180267734
 * Callers:
 *     ?IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C3910 (-IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z @ 0x1800C6280 (-SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z.c)
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x1801D2818 (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 *     WriteMigrationCompletedRegValue @ 0x18026BDD8 (WriteMigrationCompletedRegValue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::out_param<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  result = a1;
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 16) = 1;
  return result;
}
