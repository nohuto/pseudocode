/*
 * XREFs of ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x18049C0E8
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180188340 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18049B774 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18049BAAC (-Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x18049C5A4 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18049CE54 (-Register@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@D.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049D0C4 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049D0F4 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x18049D864 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     IsolationAwareLoadLibraryExW @ 0x18049DE1C (IsolationAwareLoadLibraryExW.c)
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x18049EEB0 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x18049EF64 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::Initialize(
        CHardwareButtonFlyout *this,
        const wchar_t *a2,
        const DirectUI::PropertyInfo *const *a3,
        unsigned int a4)
{
  signed int Elements; // ebx
  DirectUI::Element **p_pDuiHost; // rsi
  HWND HWND; // rax
  bool v8; // dl
  unsigned int v9; // r8d
  DirectUI::Element *v10; // r9
  HGADGET DisplayNode; // rax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // ax
  CTransportControlsElement *v27; // rax
  CTransportControlsElement *ptcElement; // rcx
  HWND__ *v29; // rax
  signed int LastError; // eax
  void *v31; // rdx
  const wchar_t *v32; // rcx
  unsigned int v33; // r8d
  HINSTANCE__ *Library; // rax
  HWND v35; // rax
  unsigned int WindowLongW; // eax
  HWND__ *hFlyoutWindow; // rdx
  CTransportControlsElement *v38; // rcx
  int v39; // eax
  bool fDblBuffer; // [rsp+20h] [rbp-28h]
  unsigned int dwDeferCookie; // [rsp+58h] [rbp+10h] BYREF

  Elements = 0;
  if ( DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register(
         (HINSTANCE__ *)this,
         a2,
         a3,
         a4,
         fDblBuffer) < 0 )
    goto LABEL_11;
  p_pDuiHost = (DirectUI::Element **)&this->_pDuiHost;
  HWND = DirectUI::NativeHWNDHost::GetHWND(this->_pHost);
  Elements = CDUIHost::Create(HWND, v8, v9, v10, &dwDeferCookie, (DirectUI::Element **)&this->_pDuiHost);
  if ( Elements >= 0 )
  {
    (*p_pDuiHost)[2]._pvmLocal = (struct DirectUI::BTreeLookup<DirectUI::PropertyInfo const *,DirectUI::Value *> *)this;
    DirectUI::Element::SetActive(*p_pDuiHost, 3);
    DirectUI::Element::SetVisible(*p_pDuiHost, 1);
    DirectUI::Element::EnableUiaEvents(*p_pDuiHost, 1);
    DirectUI::NativeHWNDHost::Host(this->_pHost, *p_pDuiHost);
    DisplayNode = DirectUI::Element::GetDisplayNode(*p_pDuiHost);
    AddLayeredRef(DisplayNode);
    DirectUI::Element::EndDefer(*p_pDuiHost, dwDeferCookie);
    v12 = StrToID(L"AudioSliderTrackFill");
    this->_pAudioSlider = (DirectUI::TouchSlider *)DirectUI::Element::FindDescendent(*p_pDuiHost, v12);
    v13 = StrToID(L"TouchSlider_Track");
    Descendent = DirectUI::Element::FindDescendent(this->_pAudioSlider, v13);
    DirectUI::Element::SetActive(Descendent, 13);
    v15 = StrToID(L"TouchSlider_Thumb");
    v16 = DirectUI::Element::FindDescendent(this->_pAudioSlider, v15);
    DirectUI::Element::SetActive(v16, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(this->_pAudioSlider, 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(this->_pAudioSlider);
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(this->_pAudioSlider, 1);
    DirectUI::TouchSlider::SetRangeMin(this->_pAudioSlider, 0);
    DirectUI::TouchSlider::SetRangeMax(this->_pAudioSlider, 100);
    DirectUI::TouchSlider::SetStepCount(this->_pAudioSlider, 100);
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(&this->_spelAudioSlider, this->_pAudioSlider, this);
    v17 = StrToID(L"BrightnessSliderTrackFill");
    this->_pBrightnessSlider = (DirectUI::TouchSlider *)DirectUI::Element::FindDescendent(*p_pDuiHost, v17);
    v18 = StrToID(L"TouchSlider_Track");
    v19 = DirectUI::Element::FindDescendent(this->_pBrightnessSlider, v18);
    DirectUI::Element::SetActive(v19, 13);
    v20 = StrToID(L"TouchSlider_Thumb");
    v21 = DirectUI::Element::FindDescendent(this->_pBrightnessSlider, v20);
    DirectUI::Element::SetActive(v21, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(this->_pBrightnessSlider, 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(this->_pBrightnessSlider);
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(this->_pBrightnessSlider, 1);
    DirectUI::TouchSlider::SetRangeMin(this->_pBrightnessSlider, 0);
    DirectUI::TouchSlider::SetRangeMax(this->_pBrightnessSlider, 100);
    DirectUI::TouchSlider::SetStepCount(this->_pBrightnessSlider, 100);
    DirectUI::TouchSlider::RemoveRichDuiTooltip(this->_pBrightnessSlider);
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      &this->_spelBrightnessSlider,
      this->_pBrightnessSlider,
      this);
    v22 = StrToID(L"VolumeStatusElement");
    this->_pMuteArea = DirectUI::Element::FindDescendent(*p_pDuiHost, v22);
    v23 = StrToID(L"AutoLockIconElement");
    this->_peRotationLockIcon = DirectUI::Element::FindDescendent(*p_pDuiHost, v23);
    v24 = StrToID(L"AirplaneIconElement");
    this->_peAirplaneIcon = DirectUI::Element::FindDescendent(*p_pDuiHost, v24);
    v25 = StrToID(L"BrightnessIconElement");
    this->_peBrightnessIcon = DirectUI::Element::FindDescendent(*p_pDuiHost, v25);
    v26 = StrToID(L"FlyoutTooltip");
    this->_peTooltipElement = DirectUI::Element::FindDescendent(*p_pDuiHost, v26);
    if ( !this->_ptcElement )
    {
      v27 = (CTransportControlsElement *)operator new(0x78uLL, &std::nothrow);
      if ( v27 )
      {
        v27->_peContainer = 0LL;
        v27->__vftable = (CTransportControlsElement_vtbl *)CTransportControlsElement::`vftable';
        v27->_peTextArtistName = 0LL;
        v27->_peTextStreamName = 0LL;
        v27->_peAlbumArt = 0LL;
        v27->_peButtonPrevious = 0LL;
        v27->_peButtonPlayPause = 0LL;
        v27->_peButtonNext = 0LL;
        v27->_peButtonSwitch = 0LL;
        *(_DWORD *)&v27->_fVisible = 0;
        v27->_fMouseDrag = 0;
        v27->_pTCManager = 0LL;
        v27->_pFlyout = this;
        v27->_fWidthBefore = 0;
        v27->_pShowingElement = 0LL;
      }
      else
      {
        v27 = 0LL;
      }
      this->_ptcElement = v27;
    }
    ptcElement = this->_ptcElement;
    Elements = ptcElement == 0LL ? 0x8007000E : 0;
    if ( ptcElement )
      Elements = CTransportControlsElement::LoadElements(ptcElement, (CDUIHost *)*p_pDuiHost);
    CHardwareButtonFlyout::_SubscribeToLockScreenWNF(this);
    CHardwareButtonFlyout::SetBorder(this);
    if ( Elements >= 0 )
    {
LABEL_11:
      CHardwareButtonFlyout::SetActiveTime(this);
      v29 = (HWND__ *)SHCreateWorkerWindowW(TimerProc, -3LL, 0LL, 0LL, 0LL, 0LL);
      this->_hTimerWindow = v29;
      if ( !v29 )
        Elements = -2147024882;
      if ( Elements >= 0 )
      {
        SetLastError(0);
        if ( !SetWindowLongPtrW(this->_hTimerWindow, -21, (LONG_PTR)this) )
        {
          LastError = GetLastError();
          Elements = LastError;
          if ( LastError > 0 )
            Elements = (unsigned __int16)LastError | 0x80070000;
        }
        if ( Elements >= 0 )
        {
          Elements = CHardwareButtonFlyout::InitializeEndpointDevices(this);
          if ( Elements >= 0 )
          {
            Library = IsolationAwareLoadLibraryExW(v32, v31, v33);
            this->_hinstImageRes = Library;
            if ( !Library )
              Elements = -2147467259;
            if ( Elements >= 0 )
            {
              v35 = DirectUI::NativeHWNDHost::GetHWND(this->_pHost);
              WindowLongW = GetWindowLongW(v35, -20);
              hFlyoutWindow = this->_hFlyoutWindow;
              v38 = this->_ptcElement;
              v39 = (WindowLongW >> 22) & 1;
              this->_fBidi = v39;
              Elements = CTransportControlsElement::Initialize(v38, hFlyoutWindow, v39 != 0);
              if ( Elements >= 0 )
                this->_fInitialized = 1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)Elements;
}
