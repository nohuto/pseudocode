/*
 * XREFs of ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180183220
 * Callers:
 *     ?CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x1802FC5E0 (-CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18042F4CC (-ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18003F008 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___ @ 0x18018306C (Windows--Internal--ComTaskPool--QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___.c)
 */

__int64 __fastcall ApplicationViewHelpers::CloseView(
        IApplicationView *view,
        IImmersiveAppCrusher *crusher,
        APPCRUSHER_INPUT input,
        APPCRUSHER_SOURCE source,
        APPCRUSHER_CLOSE_OPTIONS options)
{
  unsigned int v6; // edi
  HRESULT v10; // eax
  HRESULT v11; // ebx
  HRESULT v12; // eax
  IWinRTApplicationView *ptr; // rbx
  HRESULT v14; // eax
  CMarshaledInterface::CMarshalStream *v15; // rcx
  CMarshaledInterface::CMarshalStream *v16; // rcx
  HRESULT v17; // eax
  Windows::Internal::TaskApartment v18; // ecx
  CMarshaledInterface crusherMarshaled; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> app; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> viewRT; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IWin32ApplicationView> view32; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *v24; // [rsp+40h] [rbp-30h] BYREF
  ApplicationViewHelpers::CloseView::__l45::<lambda_4de2082f8d92723017ebdb5676c04982> v25; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  int disable; // [rsp+90h] [rbp+20h] BYREF

  v6 = 0;
  view32.ptr_ = 0LL;
  viewRT.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view32);
  if ( view->QueryInterface(view, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&view32) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewRT);
    v12 = view->QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&viewRT);
    if ( v12 >= 0 )
    {
      if ( crusher )
      {
        ptr = viewRT.ptr_;
        app.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
        v14 = ptr->GetApplication(ptr, &app.ptr_);
        v11 = v14;
        if ( v14 >= 0 )
        {
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&crusherMarshaled);
          v15 = crusherMarshaled._spMarshal.ptr_;
          disable = 2;
          v24 = crusher;
          if ( crusherMarshaled._spMarshal.ptr_ )
          {
            crusherMarshaled._spMarshal.ptr_ = 0LL;
            v15->Release(v15);
            v16 = crusherMarshaled._spMarshal.ptr_;
            if ( crusherMarshaled._spMarshal.ptr_ )
            {
              crusherMarshaled._spMarshal.ptr_ = 0LL;
              v16->Release(v16);
            }
          }
          v17 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &crusherMarshaled._spMarshal.ptr_,
                  &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
                  &v24,
                  (MARSHAL_KIND *)&disable);
          v11 = v17;
          if ( v17 >= 0 )
          {
            CMarshaledInterface::CMarshaledInterface(&v25.crusherMarshaled, &crusherMarshaled);
            v25.app = app;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v25.app);
            v25.options = options;
            v25.input = input;
            v25.source = source;
            v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___(v18, &v25);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v25.app);
            CMarshaledInterface::~CMarshaledInterface(&v25.crusherMarshaled);
            if ( v11 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x85u,
                "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
                v11);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x7Du,
              "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
              v17);
          }
          CMarshaledInterface::~CMarshaledInterface(&crusherMarshaled);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x76u,
            "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
            v14);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
      }
      else
      {
        v11 = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x73u,
          "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
          -2147019873);
      }
      goto LABEL_22;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x71u,
      "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      v12);
  }
  else
  {
    v10 = view32.ptr_->GetWindow(view32.ptr_, (HWND__ **)&app);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x61u,
        "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        v10);
LABEL_22:
      v6 = v11;
      goto LABEL_23;
    }
    if ( (options & 1) != 0 )
    {
      disable = 1;
      DwmSetWindowAttribute((HWND)app.ptr_, 3u, &disable, 4u);
    }
    PostMessageW((HWND)app.ptr_, 0x112u, 0xF060uLL, 0LL);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewRT);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view32);
  return v6;
}
