/*
 * XREFs of ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180297B1C
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x180193CE4 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z @ 0x180292258 (--$As@UIObjectWithWindowRect@@@-$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBA.c)
 *     ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x1802979E0 (-_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x18029A2F8 (-_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUt.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CImmersiveOpenWithUI::_CreateAndPositionPopup(CImmersiveOpenWithUI *this)
{
  __int32 v2; // esi
  unsigned int v3; // r15d
  HRESULT Instance; // ebx
  char v5; // r13
  bool v6; // r12
  const wchar_t *FileNameW; // rax
  Windows::System::ILauncherOptions *ptr; // rbx
  IPopupWindowFactory *v9; // rbx
  HWND__ *hWndOwner; // rdx
  Windows::Foundation::IReference<Windows::Foundation::Point> *v11; // rdi
  IPopupWindowFactory *v12; // rbx
  Windows::Foundation::IReference<Windows::Foundation::Point> *v13; // rdi
  DISPLAY_DEVICE_TYPE *p_displayDeviceType; // rbx
  int v15; // eax
  int v16; // ecx
  int v17; // edi
  int v18; // ebx
  LANGID UserDefaultUILanguage; // ax
  int v20; // eax
  int v21; // eax
  Windows::Foundation::IReference<Windows::Foundation::Point> *v22; // rdi
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spPopupFactory; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Point> > spPoint; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect> > spSelection; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> placement; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IObjectWithWindowRect> spObjectWithWindowRect; // [rsp+58h] [rbp-B0h] BYREF
  tagPOINT prDialogOrginRtlAware; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Foundation::Point point; // [rsp+68h] [rbp-A0h] BYREF
  tagPOINT ptDialog; // [rsp+70h] [rbp-98h] BYREF
  tagRECT rcMonitor; // [rsp+78h] [rbp-90h] BYREF
  Windows::Foundation::Rect rectSelection; // [rsp+88h] [rbp-80h] BYREF
  _BYTE rcWindowRect_8[24]; // [rsp+A0h] [rbp-68h] OVERLAPPED BYREF
  __int64 v35; // [rsp+B8h] [rbp-50h]
  WCHAR szModule[268]; // [rsp+C0h] [rbp-48h] BYREF

  v2 = 0;
  spPoint.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPoint);
  v3 = 1;
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&spPoint.ptr_);
  v5 = 1;
  if ( Instance >= 0 )
  {
    v6 = 0;
    if ( GetModuleFileNameW(0LL, &szModule[4], 0x104u) )
    {
      FileNameW = PathFindFileNameW(&szModule[4]);
      v6 = CompareStringOrdinal(FileNameW, -1, L"OPENWITH.EXE", -1, 1) == 2;
    }
    if ( this->_spLauncherOptions.ptr_ )
    {
      if ( (this->_openwithlayout & 1) == 0 && CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent(this) )
        this->_openwithlayout |= 0x20u;
      ptr = this->_spLauncherOptions.ptr_;
      spPopupFactory.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupFactory);
      Instance = ptr->get_UI(ptr, (Windows::System::ILauncherUIOptions **)&spPopupFactory);
      if ( Instance >= 0 && spPopupFactory.ptr_ )
      {
        prDialogOrginRtlAware = 0LL;
        *(_OWORD *)rcWindowRect_8 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(
                    (Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions> *)&spPopupFactory,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithWindowRect> >)&prDialogOrginRtlAware) < 0
          || (*(int (__fastcall **)(tagPOINT, _BYTE *))(**(_QWORD **)&prDialogOrginRtlAware + 32LL))(
               prDialogOrginRtlAware,
               rcWindowRect_8) < 0 )
        {
          Instance = -2147467259;
        }
        else
        {
          this->_displayDeviceType = DEVICE_IMMERSIVE;
          if ( v6 )
            g_launcherSettings._forcedScaleFactorForAllParts = GetScaleFactorForDevice(1LL);
          v9 = spPopupFactory.ptr_;
          placement.ptr_ = 0LL;
          *(_QWORD *)&rcWindowRect_8[16] = 0LL;
          v35 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&placement);
          if ( ((int (__fastcall *)(IPopupWindowFactory *, Microsoft::WRL::ComPtr<ITaskService> *))v9->CreateExplicitlyPositionedFlyout)(
                 v9,
                 &placement) >= 0
            && placement.ptr_
            && ((int (__fastcall *)(ITaskService *, float *))placement.ptr_->Invoke)(
                 placement.ptr_,
                 &rectSelection.Width) >= 0 )
          {
            hWndOwner = this->_hWndOwner;
            v5 = 0;
            rectSelection.Width = rectSelection.Width + (float)*(int *)rcWindowRect_8;
            rectSelection.Height = rectSelection.Height + (float)*(int *)&rcWindowRect_8[4];
            ScaleAndMapRelativeRectForDevice(1LL, hWndOwner, &rectSelection.Width, &rcWindowRect_8[16]);
            if ( spPopupFactory.ptr_->CreateSystemModalDialogPopup(
                   spPopupFactory.ptr_,
                   (IPopupWindow **)&spObjectWithWindowRect) >= 0 )
              v3 = WinRtPlacementToFlyoutPlacement((int)spObjectWithWindowRect.ptr_);
            v11 = spPoint.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopupWindow);
            Instance = ((__int64 (__fastcall *)(Windows::Foundation::IReference<Windows::Foundation::Point> *, HWND__ *, _BYTE *, _QWORD, Microsoft::WRL::ComPtr<IPopupWindow> *))v11->get_Value)(
                         v11,
                         this->_hWndOwner,
                         &rcWindowRect_8[16],
                         v3,
                         &this->_spPopupWindow);
          }
          else
          {
            v12 = spPopupFactory.ptr_;
            spSelection.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSelection);
            Instance = ((__int64 (__fastcall *)(IPopupWindowFactory *, Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect> > *))v12->CreateRelativeFlyout)(
                         v12,
                         &spSelection);
            if ( Instance >= 0 )
            {
              if ( spSelection.ptr_ )
              {
                v5 = 0;
                Instance = spSelection.ptr_->get_Value(spSelection.ptr_, (Windows::Foundation::Rect *)&ptDialog);
                if ( Instance >= 0 )
                {
                  v13 = spPoint.ptr_;
                  rcMonitor.left = *(_DWORD *)rcWindowRect_8 + (int)*(float *)&ptDialog.x;
                  rcMonitor.top = *(_DWORD *)&rcWindowRect_8[4] + (int)*(float *)&ptDialog.y;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopupWindow);
                  Instance = ((__int64 (__fastcall *)(Windows::Foundation::IReference<Windows::Foundation::Point> *, HWND__ *, tagRECT *, Microsoft::WRL::ComPtr<IPopupWindow> *))v13->__vftable[1].AddRef)(
                               v13,
                               this->_hWndOwner,
                               &rcMonitor,
                               &this->_spPopupWindow);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSelection);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&placement);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&prDialogOrginRtlAware);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupFactory);
    }
    if ( Instance >= 0 && v5 )
    {
      p_displayDeviceType = &this->_displayDeviceType;
      CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
        this,
        (tagRECT *)&rcMonitor.right,
        &this->_displayDeviceType);
      if ( v6 )
        g_launcherSettings._forcedScaleFactorForAllParts = GetScaleFactorForDevice(*(unsigned int *)p_displayDeviceType);
      v15 = ScaleRelativePixelsForDevice(*(unsigned int *)p_displayDeviceType);
      v16 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
      v17 = v15;
      if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
      {
        v18 = 0;
        UserDefaultUILanguage = GetUserDefaultUILanguage();
        `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
        if ( UserDefaultUILanguage )
          v18 = IsBiDiLocale(UserDefaultUILanguage);
        LOBYTE(v2) = v18 != 0;
        _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v2);
        v16 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
      }
      v20 = LODWORD(rectSelection.X) - rcMonitor.right;
      if ( v16 == 1 )
        v21 = v17 + v20;
      else
        v21 = v20 - v17;
      v22 = spPoint.ptr_;
      LODWORD(point.X) = rcMonitor.right + v21 / 2;
      LODWORD(point.Y) = rcMonitor.bottom + (LODWORD(rectSelection.Y) - rcMonitor.bottom) / 4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopupWindow);
      Instance = ((__int64 (__fastcall *)(Windows::Foundation::IReference<Windows::Foundation::Point> *, _QWORD, Windows::Foundation::Point *, Microsoft::WRL::ComPtr<IPopupWindow> *))v22->__vftable[1].AddRef)(
                   v22,
                   0LL,
                   &point,
                   &this->_spPopupWindow);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPoint);
  return (unsigned int)Instance;
}
