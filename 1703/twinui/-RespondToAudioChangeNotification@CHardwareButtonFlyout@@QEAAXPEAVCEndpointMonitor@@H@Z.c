/*
 * XREFs of ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x18003202C
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1800FDE60 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180188340 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x180188298 (-SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToAudioChangeNotification(
        CHardwareButtonFlyout *this,
        CEndpointMonitor *pCurrentMonitor,
        int fIgnoreSliderDrag)
{
  IAudioEndpointVolume *pEndpointVolume; // rcx
  unsigned int v7; // esi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  CHardwareButtonFlyout *v10; // rcx
  DirectUI::TouchSlider *pAudioSlider; // rdx
  DirectUI::Element *v12; // r14
  int v13; // edi
  const wchar_t *v14; // r8
  DirectUI::TouchSlider *v15; // rcx
  DirectUI::Element *pMuteArea; // rcx
  float v17; // [rsp+20h] [rbp-A9h] BYREF
  int v18; // [rsp+24h] [rbp-A5h] BYREF
  wchar_t szVolumeMuteBuffer[8]; // [rsp+28h] [rbp-A1h] BYREF
  wchar_t szVolumeTextBuffer[8]; // [rsp+38h] [rbp-91h] BYREF
  WCHAR szVolumeLevelBuffer[20]; // [rsp+48h] [rbp-81h] BYREF
  wchar_t szPercentageBuffer[64]; // [rsp+70h] [rbp-59h] BYREF

  memset_0(szVolumeLevelBuffer, 0, 0x20uLL);
  this->_fAudioNotificationReceived = 1;
  pEndpointVolume = pCurrentMonitor->pEndpointVolume;
  memset(szVolumeTextBuffer, 0, sizeof(szVolumeTextBuffer));
  memset(szVolumeMuteBuffer, 0, sizeof(szVolumeMuteBuffer));
  v17 = 0.0;
  pEndpointVolume->GetMasterVolumeLevelScalar(pEndpointVolume, &v17);
  pCurrentMonitor->pEndpointVolume->GetMute(pCurrentMonitor->pEndpointVolume, &v18);
  v7 = (int)((float)(v17 * 100.0) + 0.5);
  v8 = StrToID(L"AudioSliderContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v8);
  pAudioSlider = this->_pAudioSlider;
  v12 = Descendent;
  v13 = v18;
  if ( pAudioSlider )
  {
    v14 = L"Mute";
    if ( !v18 )
      v14 = L"UnMute";
    CHardwareButtonFlyout::SetElementCustomString(v10, pAudioSlider, v14);
  }
  StringCchPrintfW(szVolumeTextBuffer, 8uLL, L"%d", v7);
  v15 = this->_pAudioSlider;
  if ( v15 )
  {
    DirectUI::TouchSlider::SetThumbValue(v15, v7, 0);
    DirectUI::Element::SetAccValue(this->_pAudioSlider, szVolumeTextBuffer);
    if ( fIgnoreSliderDrag )
      DirectUI::TouchSlider::CancelCurrentDrag(this->_pAudioSlider);
  }
  pMuteArea = this->_pMuteArea;
  if ( pMuteArea )
  {
    if ( v13 )
    {
      DirectUI::Element::SetContentString(pMuteArea, word_180568B30);
      LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2267u, szVolumeMuteBuffer, 8);
      DirectUI::Element::SetAccName(this->_peTooltipElement, szVolumeMuteBuffer);
    }
    else
    {
      DirectUI::Element::SetContentString(pMuteArea, szVolumeTextBuffer);
      LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2268u, szVolumeMuteBuffer, 8);
    }
    DirectUI::Element::SetAccValue(this->_pMuteArea, szVolumeMuteBuffer);
  }
  if ( v12 )
  {
    LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2269u, szVolumeLevelBuffer, 16);
    memset_0(szPercentageBuffer, 0, sizeof(szPercentageBuffer));
    StringCchPrintfW(szPercentageBuffer, 0x40uLL, szVolumeLevelBuffer, v7);
    DirectUI::Element::SetAccValue(v12, szPercentageBuffer);
    if ( !v13 )
      DirectUI::Element::SetAccName(this->_peTooltipElement, szPercentageBuffer);
  }
  this->_fLastMute = v13;
  this->_iLastAudioPercentage = v7;
  this->_pCurrentAudioEndpoint = pCurrentMonitor;
}
