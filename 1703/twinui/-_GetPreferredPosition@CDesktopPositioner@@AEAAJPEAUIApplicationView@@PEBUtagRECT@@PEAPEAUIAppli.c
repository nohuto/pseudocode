/*
 * XREFs of ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F910
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F7E8 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18002595C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x18006EC3C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z @ 0x18006F650 (-_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180082760 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x18008DC10 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x180419DDC (-_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_GetPreferredPosition(
        CDesktopPositioner *this,
        IApplicationView *view,
        const tagRECT *pSourceRect,
        IApplicationViewPosition **ppPreferredPosition)
{
  int OffsetRectFromSize; // eax
  unsigned int v8; // ebx
  IApplicationWindowSizingPersistence *ptr; // rcx
  HRESULT (__fastcall *GetPreferredLaunchWindowingMode)(IApplicationWindowSizingPersistence *, const wchar_t *, PREFERRED_LAUNCH_WINDOWING_MODE *); // rax
  int PreferredLaunchWindowingMode; // eax
  unsigned int v13; // edx
  HRESULT v14; // r9d
  IApplicationPositionPersistence *v15; // rbx
  CDesktopPositioner *v16; // rcx
  HRESULT fixed; // eax
  unsigned int v18; // edx
  PREFERRED_LAUNCH_WINDOWING_MODE mode; // [rsp+30h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+38h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spPosition; // [rsp+50h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> persistedPosition; // [rsp+58h] [rbp-31h] BYREF
  tagSIZE preferredSize; // [rsp+60h] [rbp-29h] BYREF
  tagRECT rcDesired; // [rsp+68h] [rbp-21h] BYREF
  __int64 v25; // [rsp+78h] [rbp-11h]
  tagRECT persistedScreenRect; // [rsp+80h] [rbp-9h] BYREF
  tagRECT persistedRect; // [rsp+90h] [rbp+7h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v25 = -2LL;
  *ppPreferredPosition = 0LL;
  spszAppId._pszStringData = 0LL;
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  OffsetRectFromSize = view->GetAppUserModelId(view, (wchar_t **)&spszAppId);
  v8 = OffsetRectFromSize;
  if ( OffsetRectFromSize < 0 )
  {
    v13 = 914;
LABEL_17:
    v14 = OffsetRectFromSize;
    goto LABEL_18;
  }
  ptr = this->_spWindowSizingPersistence.ptr_;
  GetPreferredLaunchWindowingMode = ptr->GetPreferredLaunchWindowingMode;
  if ( (char *)GetPreferredLaunchWindowingMode == (char *)DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode )
    PreferredLaunchWindowingMode = DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
                                     (DataPersistence::CDataPersistence *)ptr,
                                     spszAppId._pszStringData,
                                     &mode);
  else
    PreferredLaunchWindowingMode = GetPreferredLaunchWindowingMode(ptr, spszAppId._pszStringData, &mode);
  v8 = PreferredLaunchWindowingMode;
  if ( PreferredLaunchWindowingMode < 0 )
  {
    v14 = PreferredLaunchWindowingMode;
    v13 = 917;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v14);
    goto LABEL_7;
  }
  if ( mode != PLWM_PreferredLaunchViewSize )
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x399u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      -2147023728);
    goto LABEL_7;
  }
  OffsetRectFromSize = this->_spWindowSizingPersistence.ptr_->GetPreferredLaunchViewSize(
                         this->_spWindowSizingPersistence.ptr_,
                         spszAppId._pszStringData,
                         &preferredSize);
  v8 = OffsetRectFromSize;
  if ( OffsetRectFromSize < 0 )
  {
    v13 = 924;
    goto LABEL_17;
  }
  OffsetRectFromSize = CDesktopPositioner::_GetOffsetRectFromSize(
                         this,
                         pSourceRect,
                         pSourceRect,
                         preferredSize,
                         &rcDesired);
  v8 = OffsetRectFromSize;
  if ( OffsetRectFromSize < 0 )
  {
    v13 = 930;
    goto LABEL_17;
  }
  persistedPosition.ptr_ = 0LL;
  if ( IsRectEmpty(pSourceRect) )
  {
    v15 = this->_spPositionPersistence.ptr_;
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&persistedPosition);
    if ( v15->GetPosition(v15, spszAppId._pszStringData, &persistedPosition.ptr_) >= 0
      && persistedPosition.ptr_->GetRestoreRect(persistedPosition.ptr_, &persistedRect) >= 0
      && CDesktopPositioner::_ConvertWorkAreaRectToScreenRect(v16, &persistedRect, &persistedScreenRect) >= 0 )
    {
      rcDesired.left = persistedScreenRect.left;
      rcDesired.top = persistedScreenRect.top;
      rcDesired.right = preferredSize.cx + persistedScreenRect.left;
      rcDesired.bottom = persistedScreenRect.top + preferredSize.cy;
    }
  }
  spPosition.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spPosition);
  fixed = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
            &spPosition.ptr_,
            &rcDesired);
  v8 = fixed;
  if ( fixed >= 0 )
  {
    fixed = CDesktopPositioner::_FixPosition(
              this,
              PreferredLaunch,
              (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spPosition.ptr_,
              ppPreferredPosition);
    v8 = fixed;
    if ( fixed >= 0 )
    {
      v8 = 0;
      goto LABEL_30;
    }
    v18 = 955;
  }
  else
  {
    v18 = 954;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v18,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    fixed);
LABEL_30:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&spPosition);
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&persistedPosition);
LABEL_7:
  if ( spszAppId._pszStringData )
  {
    CoTaskMemFree(spszAppId._pszStringData);
    spszAppId._pszStringData = 0LL;
  }
  spszAppId._cchStringData = 0LL;
  spszAppId._cchStringDataCapacity = 0LL;
  return v8;
}
