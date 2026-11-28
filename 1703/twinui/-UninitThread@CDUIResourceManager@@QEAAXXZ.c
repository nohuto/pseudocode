/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804A9B34
 * Callers:
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x180197ABC (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18019D270 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1801DBA84 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802E49BC (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1802E7870 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x18039AE78 (--1-$CThreadAffineObjectWithDUIResource@$1-g_appCrashUIResourceManager@@3VCDUIResourceManager@@A.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x18039AEF8 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1SettingsUI@@UEAA@XZ @ 0x1803E0184 (--1SettingsUI@@UEAA@XZ.c)
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x1803E36AC (--1AccountsSettingsUI@@UEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x1803E6BB8 (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1803F417C (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1804079D0 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x180446E70 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QE.c)
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x1804471E0 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x18049B440 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??1PermissionsUI@@UEAA@XZ @ 0x1804EC32C (--1PermissionsUI@@UEAA@XZ.c)
 * Callees:
 *     AcquireSRWLockExclusive_0 @ 0x1800FEFC0 (AcquireSRWLockExclusive_0.c)
 *     TlsFree_0 @ 0x1800FEFF6 (TlsFree_0.c)
 *     TlsSetValue_0 @ 0x1800FF0F8 (TlsSetValue_0.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1801D45F4 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x1804A9CA4 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1804A9E20 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(CDUIResourceManager *this)
{
  CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  __int64 v3; // rcx
  CDUIResourceManager::REFCOUNTEDPARSER *v4; // rdi
  bool v5; // zf
  unsigned int cRegisterPairs; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread(this);
  v4 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v5 = RefCountedParserForThread->cRefCount-- == 1;
    if ( v5 )
    {
      DirectUI::DUIXmlParser::Destroy(RefCountedParserForThread->pParser);
      CZeroInitNew::operator delete(v4);
      TlsSetValue_0(this->_tlsParser, 0LL);
    }
  }
  UnInitThread(v3);
  AcquireSRWLockExclusive_0(&this->_srwlock);
  v5 = this->_uInitCount-- == 1;
  if ( v5 )
  {
    TlsFree_0(this->_tlsParser);
    cRegisterPairs = this->_cRegisterPairs;
    this->_tlsParser = -1;
    CDUIResourceManager::_UnregisterElements(this, cRegisterPairs);
    UnInitProcessPriv(&CLSID_OpenControlPanel);
  }
  ReleaseSRWLockExclusive_0(&this->_srwlock);
}
