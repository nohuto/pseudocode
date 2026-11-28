/*
 * XREFs of ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180493360
 * Callers:
 *     ?GetSimpleTempAppVisualArray@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1804918C0 (-GetSimpleTempAppVisualArray@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 *     ?PrepareForExitAnimation@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180491FF0 (-PrepareForExitAnimation@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CTempAppVisualArray@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18048D604 (-CreateInstance@CTempAppVisualArray@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z @ 0x180491A04 (-GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z.c)
 *     ?MapRelativeRect@@YA?AUCRect@Geometry@@AEBU12@00@Z @ 0x180491D8C (-MapRelativeRect@@YA-AUCRect@Geometry@@AEBU12@00@Z.c)
 *     ?CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualArray@@@Z @ 0x1804E970C (-CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualAr.c)
 *     ?CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@2PEAUIApplicationView@@PEAPEAUITemporaryAppVisual@@@Z @ 0x1804E97A8 (-CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHW.c)
 */

__int64 __fastcall CDragVisual::_CreateTempAppVisuals(CDragVisual *this, ITemporaryAppVisualArray **ppArray)
{
  int Instance; // ebx
  DragVisualMode mode; // ecx
  __int32 v6; // ecx
  __int32 v7; // ecx
  __int32 v8; // ecx
  ITemporaryAppVisualArray *ptr; // rcx
  HRESULT v11; // eax
  HWND__ *hwnd; // rcx
  int v13; // ebx
  IApplicationView *pView; // rbx
  Geometry::CRect *v15; // rax
  TEMPORARY_APP_VISUAL_TYPE appVisualType; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray> spTempAppVisuals; // [rsp+48h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spTempVisual; // [rsp+50h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+58h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutThumbnail> spThumbnail; // [rsp+60h] [rbp+7h] BYREF
  Geometry::CRect result; // [rsp+68h] [rbp+Fh] BYREF
  Geometry::CRect rcThumbnail; // [rsp+78h] [rbp+1Fh] BYREF

  *ppArray = 0LL;
  spTempAppVisuals.ptr_ = 0LL;
  Instance = CTempAppVisualArray::CreateInstance(
               &GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd,
               (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&spTempAppVisuals);
  if ( Instance < 0 )
    goto LABEL_13;
  mode = this->_mode;
  if ( mode == Launcher )
    goto LABEL_10;
  v6 = mode - 2;
  if ( !v6 )
  {
    appVisualType = TAVT_CLOSE;
    goto LABEL_11;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 2 )
      {
LABEL_12:
        Instance = -2147467259;
LABEL_13:
        ptr = spTempAppVisuals.ptr_;
        goto LABEL_14;
      }
      appVisualType = TAVT_PLACE;
    }
    else
    {
      appVisualType = TAVT_UNDERPAN;
    }
  }
  else
  {
LABEL_10:
    appVisualType = TAVT_DRAGVISUAL;
  }
LABEL_11:
  if ( !this->_spThumbnail.ptr_ )
    goto LABEL_12;
  spThumbnail.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnail);
  v11 = this->_spThumbnail.ptr_->QueryInterface(
          this->_spThumbnail.ptr_,
          &GUID_158961e1_3ff3_405f_a4f9_b7777b784533,
          (void **)&spThumbnail);
  hwnd = this->_hwnd;
  v13 = v11;
  rcThumbnail = this->_rcThumbnail;
  MapWindowPoints(hwnd, 0LL, (LPPOINT)&rcThumbnail, 2u);
  if ( v13 < 0 )
  {
    spView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
    Instance = AppLayoutHelpers::GetSingleViewFromLayout(this->_spAppLayout.ptr_, &spView.ptr_);
    if ( Instance >= 0 )
    {
      spTempVisual.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
      pView = spView.ptr_;
      v15 = MapRelativeRect(&result, &this->_rcWindow, &this->_rcWindow, &rcThumbnail);
      Instance = CSimpleTempAppVisual_CreateInstance(
                   v15,
                   &rcThumbnail,
                   &appVisualType,
                   &this->_hwndApp,
                   &this->_hwnd,
                   pView,
                   &spTempVisual.ptr_);
      if ( Instance >= 0 )
        Instance = spTempAppVisuals.ptr_->AddItem(spTempAppVisuals.ptr_, spTempVisual.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  }
  else
  {
    Instance = spThumbnail.ptr_->AddTempVisualsToArray(
                 spThumbnail.ptr_,
                 &appVisualType,
                 &this->_hwnd,
                 &rcThumbnail,
                 spTempAppVisuals.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnail);
  if ( Instance < 0 )
    goto LABEL_13;
  Instance = CSimpleTempAppVisual_CreateAndAddToArray(
               (ITemporaryAppVisual *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<ITempAppVisualHost,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != 0LL)),
               spTempAppVisuals.ptr_);
  if ( Instance < 0 )
    goto LABEL_13;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spTempAppVisuals);
  ptr = spTempAppVisuals.ptr_;
  Instance = 0;
  *ppArray = spTempAppVisuals.ptr_;
LABEL_14:
  if ( ptr )
  {
    spTempAppVisuals.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)Instance;
}
