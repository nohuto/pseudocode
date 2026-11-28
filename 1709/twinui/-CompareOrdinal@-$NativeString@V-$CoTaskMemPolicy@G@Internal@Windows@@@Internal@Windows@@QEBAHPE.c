/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017BAA4
 * Callers:
 *     ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x180024C0C (--$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLau.c)
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x180024C80 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 *     ?ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180024D80 (-ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z @ 0x1801F0AE0 (-DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z.c)
 *     ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801F3C30 (-LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801F4120 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x1801F4480 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801F7904 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x1801F8328 (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1802026B8 (-_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18027F8F8 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803C6EF4 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1803C6F40 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1803C8090 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x1803CA5FC (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z @ 0x180437EE0 (-SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z.c)
 *     ?SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z @ 0x18045F970 (-SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z.c)
 *     _lambda_61c49483325dff09224f8744cb10d8ac_::operator() @ 0x1804693E8 (_lambda_61c49483325dff09224f8744cb10d8ac_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18046AD88 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x1804AED40 (TileUtils--s_InitializeMRTResourceManager.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const wchar_t *psz,
        const unsigned __int64 cch)
{
  wchar_t *v3; // r10
  unsigned __int64 cchStringData; // rax
  int v6; // r11d
  wchar_t *pszStringData; // rcx

  v3 = (wchar_t *)pszStatus;
  cchStringData = this->_cchStringData;
  v6 = psz != 0LL ? cch : 0;
  if ( !psz )
    psz = pszStatus;
  if ( cchStringData == -1LL )
  {
    pszStringData = this->_pszStringData;
    if ( pszStringData )
    {
      do
        ++cchStringData;
      while ( pszStringData[cchStringData] );
    }
    else
    {
      LODWORD(cchStringData) = 0;
    }
  }
  if ( this->_pszStringData )
    v3 = this->_pszStringData;
  return CompareStringOrdinal(v3, cchStringData, psz, v6, 0);
}
