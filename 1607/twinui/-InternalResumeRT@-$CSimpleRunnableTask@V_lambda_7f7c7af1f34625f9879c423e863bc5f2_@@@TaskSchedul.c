/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@TaskScheduler@shell@@UEAAJXZ @ 0x1804CD9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803F705C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??$InvokeAsync@V_lambda_4acf1278cb32f082e0ade3dbb282dfcf_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4acf1278cb32f082e0ade3dbb282dfcf_@@PEAX@Z @ 0x1804CD0B0 (--$InvokeAsync@V_lambda_4acf1278cb32f082e0ade3dbb282dfcf_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1804CDFEC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_7f7c7af1f34625f9879c423e863bc5f2_>::InternalResumeRT(
        __int64 a1)
{
  int AppAccountSettings; // eax
  struct HDCONTEXT__ *v3; // r8
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  AppAccountSettings = AccountsSettingsController::_RetrieveAppAccountSettings(*(AccountsSettingsController **)(a1 + 72));
  v4 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v4 + 155) )
  {
    *(_QWORD *)&v6 = *(_QWORD *)(a1 + 72);
    DWORD2(v6) = AppAccountSettings;
    CSafeElementProxy::InvokeAsync<_lambda_4acf1278cb32f082e0ade3dbb282dfcf_>(v4, &v6, v3);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
