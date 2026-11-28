/*
 * XREFs of ??$BeginInvoke@V_lambda_8ef884414c36ec889acf73846dd6b7c8_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_8ef884414c36ec889acf73846dd6b7c8_@@@Z @ 0x1803CA4E8
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1803D0430 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV-$CLocalSimpleArray@UTranslateR.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1803D2D58 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$Make@V?$CDispatchNotification@V_lambda_df4c4026c24d179428c6d2af3e8e2da2_@@@@AEBV_lambda_df4c4026c24d179428c6d2af3e8e2da2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDispatchNotification@V_lambda_df4c4026c24d179428c6d2af3e8e2da2_@@@@@12@AEBV_lambda_df4c4026c24d179428c6d2af3e8e2da2_@@@Z @ 0x1803CB058 (--$Make@V-$CDispatchNotification@V_lambda_df4c4026c24d179428c6d2af3e8e2da2_@@@@AEBV_lambda_df4c4.c)
 */

__int64 __fastcall BeginInvoke<_lambda_8ef884414c36ec889acf73846dd6b7c8_>(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::Details::Make<CDispatchNotification<_lambda_df4c4026c24d179428c6d2af3e8e2da2_>,_lambda_df4c4026c24d179428c6d2af3e8e2da2_ const &>(&v5);
  v2 = v5;
  if ( v5 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
