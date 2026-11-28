/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAJXZ @ 0x1803D9770
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1803D9F30 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_fec1b65d3ec739f8d6997c1c4683626f_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::InternalResumeRT(
        __int64 a1)
{
  CInputHostLayout::_SendWindowNotifications(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL),
    **(_QWORD **)(a1 + 80),
    *(unsigned int *)(*(_QWORD *)(a1 + 80) + 8LL));
  return 0LL;
}
