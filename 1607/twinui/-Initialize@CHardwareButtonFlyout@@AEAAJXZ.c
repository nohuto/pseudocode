/*
 * XREFs of ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180567AD4
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1805670E8 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180567464 (-Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x180567F8C (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180568A6C (-Register@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@D.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568D00 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568D34 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x1805694E8 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     IsolationAwareLoadLibraryExW @ 0x180569970 (IsolationAwareLoadLibraryExW.c)
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x18056A9D4 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x18056AA84 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::Initialize(CHardwareButtonFlyout *this)
{
  int v2; // ebx
  DirectUI::Element **v3; // rsi
  HWND HWND; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  struct DirectUI::Element *v7; // r9
  struct HGADGET__ *DisplayNode; // rax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  _QWORD *v24; // rax
  CTransportControlsElement *v25; // rcx
  __int64 v26; // rax
  signed int LastError; // eax
  __int64 Library; // rax
  HWND v29; // rax
  unsigned __int32 WindowLongW; // eax
  HWND v31; // rdx
  CTransportControlsElement *v32; // rcx
  int v33; // eax
  unsigned int v35; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( (int)DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register() < 0 )
    goto LABEL_12;
  v3 = (DirectUI::Element **)((char *)this + 48);
  HWND = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 5));
  v2 = CDUIHost::Create(HWND, v5, v6, v7, &v35, (struct DirectUI::Element **)this + 6);
  if ( v2 >= 0 )
  {
    *((_QWORD *)*v3 + 52) = this;
    DirectUI::Element::SetActive(*v3, 3);
    DirectUI::Element::SetVisible(*v3, 1);
    DirectUI::Element::EnableUiaEvents(*v3, 1);
    DirectUI::NativeHWNDHost::Host(*((DirectUI::NativeHWNDHost **)this + 5), *v3);
    DisplayNode = DirectUI::Element::GetDisplayNode(*v3);
    AddLayeredRef(DisplayNode);
    DirectUI::Element::EndDefer(*v3, v35);
    v9 = StrToID(L"AudioSliderTrackFill");
    *((_QWORD *)this + 27) = DirectUI::Element::FindDescendent(*v3, v9);
    v10 = StrToID(L"TouchSlider_Track");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 27), v10);
    DirectUI::Element::SetActive(Descendent, 13);
    v12 = StrToID(L"TouchSlider_Thumb");
    v13 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 27), v12);
    DirectUI::Element::SetActive(v13, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 27), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 27));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 27), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 27), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 27), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 27), 100);
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 224,
      *((DirectUI::Element **)this + 27),
      (__int64)this);
    v14 = StrToID(L"BrightnessSliderTrackFill");
    *((_QWORD *)this + 32) = DirectUI::Element::FindDescendent(*v3, v14);
    v15 = StrToID(L"TouchSlider_Track");
    v16 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 32), v15);
    DirectUI::Element::SetActive(v16, 13);
    v17 = StrToID(L"TouchSlider_Thumb");
    v18 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 32), v17);
    DirectUI::Element::SetActive(v18, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 32), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 32));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 32), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 32), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 32), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 32), 100);
    DirectUI::TouchSlider::RemoveRichDuiTooltip(*((DirectUI::TouchSlider **)this + 32));
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 264,
      *((DirectUI::Element **)this + 32),
      (__int64)this);
    v19 = StrToID(L"VolumeStatusElement");
    *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(*v3, v19);
    v20 = StrToID(L"AutoLockIconElement");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(*v3, v20);
    v21 = StrToID(L"AirplaneIconElement");
    *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent(*v3, v21);
    v22 = StrToID(L"BrightnessIconElement");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(*v3, v22);
    v23 = StrToID(L"FlyoutTooltip");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(*v3, v23);
    if ( !*((_QWORD *)this + 4) )
    {
      v24 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v24 )
      {
        v24[1] = 0LL;
        *v24 = &CTransportControlsElement::`vftable';
        v24[2] = 0LL;
        v24[3] = 0LL;
        v24[4] = 0LL;
        v24[5] = 0LL;
        v24[6] = 0LL;
        v24[7] = 0LL;
        v24[8] = 0LL;
        *((_DWORD *)v24 + 19) = 0;
        *((_BYTE *)v24 + 80) = 0;
        v24[11] = 0LL;
        v24[12] = this;
        *((_DWORD *)v24 + 26) = 0;
        v24[14] = 0LL;
      }
      else
      {
        v24 = 0LL;
      }
      *((_QWORD *)this + 4) = v24;
    }
    v25 = (CTransportControlsElement *)*((_QWORD *)this + 4);
    v2 = v25 ? CTransportControlsElement::LoadElements(v25, *v3) : -2147024882;
    CHardwareButtonFlyout::_SubscribeToLockScreenWNF(this);
    CHardwareButtonFlyout::SetBorder(this);
    if ( v2 >= 0 )
    {
LABEL_12:
      CHardwareButtonFlyout::SetActiveTime(this);
      v26 = SHCreateWorkerWindowW(TimerProc, -3LL, 0LL, 0LL, 0LL, 0LL);
      *((_QWORD *)this + 8) = v26;
      if ( !v26 )
        v2 = -2147024882;
      if ( v2 >= 0 )
      {
        SetLastError(0);
        if ( !SetWindowLongPtrW(*((HWND *)this + 8), -21, (LONG_PTR)this) )
        {
          LastError = GetLastError();
          v2 = LastError;
          if ( LastError > 0 )
            v2 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( v2 >= 0 )
        {
          v2 = CHardwareButtonFlyout::InitializeEndpointDevices(this);
          if ( v2 >= 0 )
          {
            Library = IsolationAwareLoadLibraryExW();
            *((_QWORD *)this + 14) = Library;
            if ( !Library )
              v2 = -2147467259;
            if ( v2 >= 0 )
            {
              v29 = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 5));
              WindowLongW = GetWindowLongW(v29, -20);
              v31 = (HWND)*((_QWORD *)this + 7);
              v32 = (CTransportControlsElement *)*((_QWORD *)this + 4);
              v33 = (WindowLongW >> 22) & 1;
              *((_DWORD *)this + 93) = v33;
              v2 = CTransportControlsElement::Initialize(v32, v31, v33 != 0);
              if ( v2 >= 0 )
                *((_BYTE *)this + 200) = 1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}
