/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18056FA60
 * Callers:
 *     <none>
 * Callees:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180572CB4 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_8022a4fe3e91619b1da70de7513bd20b_>::InternalResumeRT(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  CTransportControlsManager::_SanitizeImageStream(
    *(CTransportControlsManager **)(a1 + 72),
    *(struct IStream **)(a1 + 80),
    *(struct tagSIZE *)(a1 + 88),
    a4);
  return 0LL;
}
