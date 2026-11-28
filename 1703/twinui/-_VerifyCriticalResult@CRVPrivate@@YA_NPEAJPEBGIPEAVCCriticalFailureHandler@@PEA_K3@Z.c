/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800B6954
 * Callers:
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x180036ED0 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x180050A58 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 *     ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x180050AF0 (-SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x180053B18 (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x180053D30 (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180078EF0 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18007A1CC (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180084670 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x1800847E0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1800854E0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180097F7C (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18009978C (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x18009B5E0 (-RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009C6B0 (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@@Details@W.c)
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A5820 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x1800A5A54 (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1804A87D8 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

char __fastcall CRVPrivate::_VerifyCriticalResult(
        CCriticalFailureHandler *phr,
        const wchar_t *pszSourceFile,
        unsigned int iSourceLine,
        CCriticalFailureHandler *pArg1,
        unsigned __int64 *phr_0)
{
  char v5; // di
  unsigned __int64 *v10; // [rsp+28h] [rbp-10h]
  CCriticalFailureHandler *pdwData; // [rsp+58h] [rbp+20h] BYREF

  pdwData = pArg1;
  v5 = 0;
  if ( !CRVPrivate::cfhImmersiveShellStartup.fAlreadyTriedFakeFailure )
  {
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           CRVPrivate::cfhImmersiveShellStartup.c_pszRegistryKey,
           L"FakeFailure",
           (unsigned int *)&pdwData) >= 0 )
    {
      switch ( (_DWORD)pdwData )
      {
        case 2:
          *(_DWORD *)&phr->fAlreadyTriedFakeFailure = -2023406815;
          break;
        case 3:
          *(_DWORD *)&phr->fAlreadyTriedFakeFailure = -2023406814;
          break;
        case 4:
          *(_DWORD *)&phr->fAlreadyTriedFakeFailure = -2147418094;
          break;
        case 5:
          *(_DWORD *)&phr->fAlreadyTriedFakeFailure = -2147022986;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup.fAlreadyTriedFakeFailure = 1;
  }
  if ( *(int *)&phr->fAlreadyTriedFakeFailure >= 0 )
    return 1;
  if ( *(_DWORD *)&phr->fAlreadyTriedFakeFailure != -2147024882
    && *(_DWORD *)&phr->fAlreadyTriedFakeFailure != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      phr,
      (HRESULT *)&phr->fAlreadyTriedFakeFailure,
      pszSourceFile,
      iSourceLine,
      phr_0,
      v10);
  }
  if ( *(int *)&phr->fAlreadyTriedFakeFailure >= 0 )
    return 1;
  return v5;
}
