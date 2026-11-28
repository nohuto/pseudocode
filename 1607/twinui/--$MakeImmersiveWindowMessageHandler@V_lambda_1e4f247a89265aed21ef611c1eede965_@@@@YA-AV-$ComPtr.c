/*
 * XREFs of ??$MakeImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@YA?AV?$ComPtr@V?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@@WRL@Microsoft@@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@Z @ 0x180106A0C
 * Callers:
 *     ?RegisterForImmersiveWindowMessages@CSingleViewShellExperience@@AEAAJPEAK@Z @ 0x180111C08 (-RegisterForImmersiveWindowMessages@CSingleViewShellExperience@@AEAAJPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@V?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@AEAV_lambda_1e4f247a89265aed21ef611c1eede965_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@@12@AEAV_lambda_1e4f247a89265aed21ef611c1eede965_@@@Z @ 0x180106A40 (--$Make@V-$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@AEAV_lamb.c)
 */

__int64 __fastcall MakeImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::Details::Make<ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>,_lambda_1e4f247a89265aed21ef611c1eede965_ &>();
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a2);
  return a1;
}
