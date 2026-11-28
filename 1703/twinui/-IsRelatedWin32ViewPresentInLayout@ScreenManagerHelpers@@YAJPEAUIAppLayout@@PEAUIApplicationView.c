/*
 * XREFs of ?IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView@@PEAPEAU3@@Z @ 0x180460E78
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x180457848 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180188DB0 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x1804E9ED0 (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 */

__int64 __fastcall ScreenManagerHelpers::IsRelatedWin32ViewPresentInLayout(
        IAppLayout *layout,
        IApplicationView *view,
        IApplicationView **relatedView)
{
  int ApplicationViewsFromLayout; // edi
  int v7; // eax
  IApplicationView *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  DWORD WindowThreadProcessId; // edi
  Microsoft::WRL::ComPtr<IWin32ApplicationView> paramWin32View; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IWin32ApplicationView> layoutWin32View; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> layoutView2; // [rsp+30h] [rbp-30h] BYREF
  HWND__ *hwndParam; // [rsp+38h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appUserModeId; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  int appIdsMatch; // [rsp+98h] [rbp+38h] BYREF
  HWND__ *hwndLayout; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> layoutView1; // [rsp+A8h] [rbp+48h] BYREF

  *relatedView = 0LL;
  paramWin32View.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&paramWin32View);
  ApplicationViewsFromLayout = view->QueryInterface(
                                 view,
                                 &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
                                 (void **)&paramWin32View);
  if ( ApplicationViewsFromLayout >= 0 )
  {
    if ( !layout->IsFullScreen(layout) )
    {
      ApplicationViewsFromLayout = -2147019873;
      goto LABEL_23;
    }
    layoutView1.ptr_ = 0LL;
    layoutView2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutView2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutView1);
    ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                   layout,
                                   (unsigned int *)&hwndLayout,
                                   &layoutView1.ptr_,
                                   &layoutView2.ptr_);
    if ( ApplicationViewsFromLayout < 0 )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutView2);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutView1);
      goto LABEL_23;
    }
    layoutWin32View.ptr_ = 0LL;
    ApplicationViewsFromLayout = Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(
                                   &layoutView1,
                                   (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWin32ApplicationView> >)&layoutWin32View);
    if ( ApplicationViewsFromLayout < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutWin32View);
      goto LABEL_22;
    }
    memset(&appUserModeId, 0, sizeof(appUserModeId));
    appIdsMatch = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appUserModeId);
    appUserModeId._cchStringData = -1LL;
    appUserModeId._cchStringDataCapacity = -1LL;
    v7 = view->GetAppUserModelId(view, (wchar_t **)&appUserModeId);
    ptr = layoutView1.ptr_;
    if ( v7 >= 0
      && appUserModeId._pszStringData
      && *appUserModeId._pszStringData
      && layoutView1.ptr_->IsEqualByAppUserModelId(layoutView1.ptr_, appUserModeId._pszStringData, &appIdsMatch) >= 0
      && appIdsMatch )
    {
      v9 = ptr->QueryInterface(ptr, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)relatedView);
      ApplicationViewsFromLayout = v9;
      if ( v9 < 0 )
      {
        v10 = 38;
LABEL_18:
        wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp", v9);
      }
    }
    else
    {
      hwndLayout = 0LL;
      hwndParam = 0LL;
      ApplicationViewsFromLayout = layoutWin32View.ptr_->GetWindow(layoutWin32View.ptr_, &hwndLayout);
      if ( ApplicationViewsFromLayout < 0 )
        goto LABEL_20;
      ApplicationViewsFromLayout = paramWin32View.ptr_->GetWindow(paramWin32View.ptr_, &hwndParam);
      if ( ApplicationViewsFromLayout < 0 )
        goto LABEL_20;
      WindowThreadProcessId = GetWindowThreadProcessId(hwndLayout, 0LL);
      if ( WindowThreadProcessId != GetWindowThreadProcessId(hwndParam, 0LL) )
      {
        ApplicationViewsFromLayout = -2147467259;
        goto LABEL_20;
      }
      v9 = ptr->QueryInterface(ptr, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)relatedView);
      ApplicationViewsFromLayout = v9;
      if ( v9 < 0 )
      {
        v10 = 52;
        goto LABEL_18;
      }
    }
LABEL_20:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appUserModeId);
    goto LABEL_21;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&paramWin32View);
  return (unsigned int)ApplicationViewsFromLayout;
}
