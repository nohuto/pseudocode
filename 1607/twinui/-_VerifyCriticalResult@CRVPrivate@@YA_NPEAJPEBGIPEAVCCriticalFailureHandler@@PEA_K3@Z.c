/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4
 * Callers:
 *     _lambda_a0fa3451ec3be7763763dfca9d611c13_::operator() @ 0x18003C710 (_lambda_a0fa3451ec3be7763763dfca9d611c13_--operator().c)
 *     ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z @ 0x1800531F0 (-_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EAC0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180072B60 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z @ 0x18007A83C (-_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonit.c)
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ @ 0x18007AA5C (-_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ @ 0x18007AF78 (-RuntimeClassInitialize@CApplicationManager@@QEAAJXZ.c)
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@PrivilegedOperationsService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D04D0 (-SubscribeToServices@PrivilegedOperationsService@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InitializePrivilegedOperationsForIam@PrivilegedOperationsService@@QEAAJPEAUIPrivilegedOperationsConsumer@@@Z @ 0x1800D072C (-InitializePrivilegedOperationsForIam@PrivilegedOperationsService@@QEAAJPEAUIPrivilegedOperation.c)
 *     ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z @ 0x180104734 (-_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameMana.c)
 *     ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ @ 0x180105550 (-BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x18011541C (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x1801179EC (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ?SubscribeToServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180121780 (-SubscribeToServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?v_PublishServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180121B60 (-v_PublishServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?RuntimeClassInitialize@ViewEventDispatcher@@QEAAJXZ @ 0x180122010 (-RuntimeClassInitialize@ViewEventDispatcher@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1801314C0 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180131D70 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x1801349A8 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?_InitializeNotificationServer@CNotificationManager@@AEAAJXZ @ 0x180134A40 (-_InitializeNotificationServer@CNotificationManager@@AEAAJXZ.c)
 *     ?s_MTAServerThread@CNotificationManager@@SAKPEAX@Z @ 0x180134D70 (-s_MTAServerThread@CNotificationManager@@SAKPEAX@Z.c)
 *     ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x180157280 (-SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18015761C (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801635DC (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@W.c)
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180164730 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x180164978 (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x18017CB30 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x180194ED0 (-RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ.c)
 *     ?Initialize@ConnectedStandbyHelper@@QEAAJPEAVViewEventDispatcher@@@Z @ 0x180197E14 (-Initialize@ConnectedStandbyHelper@@QEAAJPEAVViewEventDispatcher@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180574DC0 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

char __fastcall CRVPrivate::_VerifyCriticalResult(
        CRVPrivate *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct CCriticalFailureHandler *a5)
{
  char v5; // di
  unsigned int v6; // esi
  unsigned __int64 *v10; // [rsp+28h] [rbp-10h]
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = a4;
  v5 = 0;
  v6 = (unsigned int)a3;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( (int)SHRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                (const unsigned __int16 *)lpSubKey,
                L"FakeFailure",
                (unsigned int *)&v11) >= 0 )
    {
      switch ( (_DWORD)v11 )
      {
        case 2:
          *(_DWORD *)this = -2023406815;
          break;
        case 3:
          *(_DWORD *)this = -2023406814;
          break;
        case 4:
          *(_DWORD *)this = -2147418094;
          break;
        case 5:
          *(_DWORD *)this = -2147022986;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( *(int *)this >= 0 )
    return 1;
  if ( *(_DWORD *)this != -2147024882 && *(_DWORD *)this != -2144862209 )
    CCriticalFailureHandler::HandleFailure(this, (int *)this, a2, v6, (unsigned __int64 *)a5, v10);
  if ( *(int *)this >= 0 )
    return 1;
  return v5;
}
