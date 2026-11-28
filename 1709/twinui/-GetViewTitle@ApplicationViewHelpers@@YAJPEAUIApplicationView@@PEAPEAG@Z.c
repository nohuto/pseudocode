/*
 * XREFs of ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800CD708
 * Callers:
 *     ?_LoadTitle@SwitchItem@@AEAAJXZ @ 0x1800CFEF8 (-_LoadTitle@SwitchItem@@AEAAJXZ.c)
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z @ 0x1802AB3B0 (-UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z.c)
 *     ?ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II@Z @ 0x1802F65E0 (-ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II.c)
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180458A70 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z.c)
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z @ 0x18045F150 (-InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800CD23C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x1804771D4 (-IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImm.c)
 */

__int64 __fastcall ApplicationViewHelpers::GetViewTitle(IApplicationView *view, wchar_t **title)
{
  IApplicationView_vtbl *v2; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  HRESULT v8; // eax
  signed __int64 v9; // r9
  wchar_t *pszStringData; // r8
  unsigned __int64 v11; // rcx
  wchar_t *v12; // rdx
  wchar_t v13; // ax
  wchar_t *v14; // rax
  IWin32ApplicationView *v15; // rcx
  HRESULT v17; // eax
  IWinRTApplicationView *ptr; // rbx
  HRESULT NormalDisplayNameWithTitleSafe; // eax
  IImmersiveApplicationManagerSafeForSyncCallouts *v20; // rdx
  unsigned int v21; // edx
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> app; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IWin32ApplicationView> spWin32View; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > titleCopy; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR titleBuffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  v2 = view->__vftable;
  spWin32View.ptr_ = 0LL;
  if ( v2->QueryInterface(view, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&spWin32View.ptr_) < 0 )
  {
    winRTView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&winRTView);
    v17 = view->QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&winRTView);
    v6 = v17;
    if ( v17 >= 0 )
    {
      ptr = winRTView.ptr_;
      app.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
      NormalDisplayNameWithTitleSafe = ptr->GetApplication(ptr, &app.ptr_);
      v6 = NormalDisplayNameWithTitleSafe;
      if ( NormalDisplayNameWithTitleSafe >= 0 )
      {
        NormalDisplayNameWithTitleSafe = IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(app.ptr_, v20, title);
        v6 = NormalDisplayNameWithTitleSafe;
        if ( NormalDisplayNameWithTitleSafe >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&winRTView);
LABEL_15:
          v6 = 0;
          goto LABEL_16;
        }
        v21 = 41;
      }
      else
      {
        v21 = 39;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v21,
        "shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        NormalDisplayNameWithTitleSafe);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x24u,
        "shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&winRTView);
  }
  else
  {
    v5 = spWin32View.ptr_->GetWindow(spWin32View.ptr_, (HWND__ **)&winRTView);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x17u,
        "shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        v5);
    }
    else
    {
      InternalGetWindowText((HWND)winRTView.ptr_, titleBuffer, 260);
      memset(&titleCopy, 0, sizeof(titleCopy));
      v7 = -1LL;
      do
        ++v7;
      while ( titleBuffer[v7] );
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             &titleCopy,
             v7);
      v6 = v8;
      if ( v8 >= 0 )
      {
        pszStringData = titleCopy._pszStringData;
        v11 = v7 + 1;
        if ( v7 > 0x7FFFFFFE )
        {
          if ( v7 != -1LL )
            *titleCopy._pszStringData = 0;
        }
        else
        {
          v9 = (char *)titleBuffer - (char *)titleCopy._pszStringData;
          v12 = titleCopy._pszStringData;
          do
          {
            if ( v11 == 1 )
              break;
            v13 = *(wchar_t *)((char *)v12 + v9);
            if ( !v13 )
              break;
            *v12++ = v13;
            --v11;
          }
          while ( v11 );
          v14 = v12 - 1;
          if ( v11 )
            v14 = v12;
          *v14 = 0;
        }
        *title = pszStringData;
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1Du,
        "shell\\twinui\\applicationviewhelper\\applicationviewhelpers_notest.cpp",
        v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&titleCopy);
    }
  }
LABEL_16:
  v15 = spWin32View.ptr_;
  if ( spWin32View.ptr_ )
  {
    spWin32View.ptr_ = 0LL;
    ((void (__fastcall *)(IWin32ApplicationView *, IWin32ApplicationView_vtbl *, wchar_t *, signed __int64))v15->Release)(
      v15,
      v15->__vftable,
      pszStringData,
      v9);
  }
  return v6;
}
