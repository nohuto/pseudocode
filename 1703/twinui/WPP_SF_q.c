/*
 * XREFs of WPP_SF_q @ 0x1801EB324
 * Callers:
 *     ?GetMediaPlaybackInfo@CBackStackMediaPlayDataSource@@UEAAJPEAUMediaPlaybackInfo@@@Z @ 0x1801E8C50 (-GetMediaPlaybackInfo@CBackStackMediaPlayDataSource@@UEAAJPEAUMediaPlaybackInfo@@@Z.c)
 *     ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1801E9250 (-OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataS.c)
 *     ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801E9F48 (-_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA1A4 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA22C (-_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801EA944 (-_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801EAB18 (-_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ?_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ @ 0x1801EACB8 (-_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ.c)
 *     ?_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ @ 0x1801EAE38 (-_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ.c)
 *     ??0MiracastConnection@@QEAA@XZ @ 0x1803F753C (--0MiracastConnection@@QEAA@XZ.c)
 *     ??1MiracastConnection@@UEAA@XZ @ 0x1803F76D4 (--1MiracastConnection@@UEAA@XZ.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180402040 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180402340 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_1bd9c237c1d75eab388a8cb41ac65732___::DoInvoke @ 0x18040E680 (DirectUI--SimpleTimer--InvokeHelper__lambda_1bd9c237c1d75eab388a8cb41ac65732___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c8f0295f6107d14b510bce6b63ec5a30___::DoInvoke @ 0x18040E780 (DirectUI--SimpleTimer--InvokeHelper__lambda_c8f0295f6107d14b510bce6b63ec5a30___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_f7473deb6e59e53d815070ae028655ad___::DoInvoke @ 0x18040E7E0 (DirectUI--SimpleTimer--InvokeHelper__lambda_f7473deb6e59e53d815070ae028655ad___--DoInvoke.c)
 *     Microsoft::WRL::Details::InvokeHelper_IDataTransferBrokerFetchHandler__lambda_d8acf1bbd7fffb589cca011bb596e1d0__0__1_::Invoke @ 0x18040EE60 (Microsoft--WRL--Details--InvokeHelper_IDataTransferBrokerFetchHandler__lambda_d8acf1bbd7fffb589c.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040F310 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18040FCEC (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18040FF88 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x18049F654 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_q(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, const void *_a1)
{
  const void *v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = _a1;
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, &v4, 8LL, 0LL);
}
