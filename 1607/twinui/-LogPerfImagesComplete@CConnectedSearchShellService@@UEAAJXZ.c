/*
 * XREFs of ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180310850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180314AB0 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180314CFC (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180315494 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180315560 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?SetImagesPending@CImpressionData@@QEAAX_N@Z @ 0x18032963C (-SetImagesPending@CImpressionData@@QEAAX_N@Z.c)
 *     ?SetPerfImagesComplete@CImpressionData@@QEAAX_K@Z @ 0x180329844 (-SetPerfImagesComplete@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfImagesComplete(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService *v2; // rdi
  int ActiveSRVImpressionData; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  struct CImpressionData *v6; // [rsp+38h] [rbp+10h] BYREF
  _FILETIME v7; // [rsp+40h] [rbp+18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfImagesCompleteEventEnter);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v2 = (CConnectedSearchShellService *)((char *)this - 80);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v2, &v6);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = SystemTimeAsFileTime;
    CImpressionData::SetPerfImagesComplete(v6, *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
    CImpressionData::SetImagesPending(v6, 0);
    ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v2, 0, (bool *)&SystemTimeAsFileTime);
    if ( ActiveSRVImpressionData >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
    {
      CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v2);
      CConnectedSearchShellService::_DownloadPrefetchTemplates(v2);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogPerfImagesCompleteEventExit,
      ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)ActiveSRVImpressionData;
}
