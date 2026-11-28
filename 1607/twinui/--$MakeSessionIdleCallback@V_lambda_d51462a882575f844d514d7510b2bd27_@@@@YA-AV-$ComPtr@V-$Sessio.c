/*
 * XREFs of ??$MakeSessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@YA?AV?$ComPtr@V?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@@WRL@Microsoft@@V_lambda_d51462a882575f844d514d7510b2bd27_@@@Z @ 0x180191E5C
 * Callers:
 *     ?RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z @ 0x180111CC8 (-RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@V?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@AEAV_lambda_d51462a882575f844d514d7510b2bd27_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@@12@AEAV_lambda_d51462a882575f844d514d7510b2bd27_@@@Z @ 0x180191E90 (--$Make@V-$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@AEAV_lambda_d51462a.c)
 */

__int64 __fastcall MakeSessionIdleCallback<_lambda_d51462a882575f844d514d7510b2bd27_>(__int64 a1, __int64 *a2)
{
  Microsoft::WRL::Details::Make<SessionIdleCallback<_lambda_d51462a882575f844d514d7510b2bd27_>,_lambda_d51462a882575f844d514d7510b2bd27_ &>();
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a2);
  return a1;
}
