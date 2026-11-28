/*
 * XREFs of ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180211590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1802154BC (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1802156F8 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180215E58 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180215FB0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?SetImagesPending@CImpressionData@@QEAAX_N@Z @ 0x18022A370 (-SetImagesPending@CImpressionData@@QEAAX_N@Z.c)
 *     ?SetPerfImagesComplete@CImpressionData@@QEAAX_K@Z @ 0x18022A560 (-SetPerfImagesComplete@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfImagesComplete(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService *v2; // rdi
  signed int ActiveSRVImpressionData; // ebx
  unsigned int fWasPerfPingLoggedAlready; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+34h] [rbp+Ch]
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp+18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfImagesCompleteEventEnter);
  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
  v2 = (CConnectedSearchShellService *)((char *)this - 80);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v2, &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&fWasPerfPingLoggedAlready);
    v8 = __PAIR64__(v6, fWasPerfPingLoggedAlready);
    CImpressionData::SetPerfImagesComplete(
      spSRVImpression.ptr_,
      __PAIR64__(v6, fWasPerfPingLoggedAlready) / 0x2710 - 11644473600000LL);
    CImpressionData::SetImagesPending(spSRVImpression.ptr_, 0);
    ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v2, 0, (bool *)&fWasPerfPingLoggedAlready);
    if ( ActiveSRVImpressionData >= 0 && !(_BYTE)fWasPerfPingLoggedAlready )
    {
      CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v2);
      CConnectedSearchShellService::_DownloadPrefetchTemplates(v2);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogPerfImagesCompleteEventExit,
      ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
