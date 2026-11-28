/*
 * XREFs of ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApplicationViewIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x1800EF824
 * Callers:
 *     ??$MakeAndInitialize@VCWindowIconLoader@@V1@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIApplicationViewIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Details@WRL@Microsoft@@YAJPEAPEAVCWindowIconLoader@@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIApplicationViewIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Z @ 0x1800F055C (--$MakeAndInitialize@VCWindowIconLoader@@V1@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CIconLoadingNotificationCallback__lambda_456e5ff184e6c0b451f61a85fda58e65___::IconLoaded @ 0x1800EF1E0 (CIconLoadingNotificationCallback__lambda_456e5ff184e6c0b451f61a85fda58e65___--IconLoaded.c)
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800EFA70 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?GetClassLongPtrW@CIconLoadingFunctions@@UEAA_KPEAUHWND__@@H@Z @ 0x1800EFB10 (-GetClassLongPtrW@CIconLoadingFunctions@@UEAA_KPEAUHWND__@@H@Z.c)
 *     ?SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z @ 0x1800EFB20 (-SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z @ 0x18018AA40 (--_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CWindowIconLoader::RuntimeClassInitialize(
        CWindowIconLoader *this,
        IWin32ApplicationView *pWin32View,
        const tagSIZE *sizeDesired,
        IApplicationViewIconLoaderNotifications *pNotifications,
        IIconLoadingFunctions *pIconLoadingFunctions)
{
  IApplicationViewIconLoaderNotifications *ptr; // rcx
  IIconLoadingFunctions *v10; // rdi
  IIconLoadingFunctions *v11; // rcx
  HWND__ **p_hwnd; // r15
  HRESULT v13; // eax
  unsigned int v14; // edi
  IIconLoadingFunctions *v15; // rcx
  unsigned __int64 (__fastcall *GetClassLongPtrW)(IIconLoadingFunctions *, HWND__ *, int); // rax
  HWND__ *v17; // rdx
  __int64 ClassLongPtrW; // rax
  CWindowIconLoader::IconQuality v19; // edi
  HICON__ *v20; // rdx
  IIconLoadingFunctions *v21; // rcx
  HRESULT (__fastcall *ConvertIconToBitmap)(CIconLoadingFunctions *, HICON__ *, const tagSIZE *, HBITMAP__ **); // rax
  tagSIZE *p_sizeDesired; // r8
  HRESULT v24; // eax
  IApplicationViewIconLoaderNotifications *v25; // rcx
  void (*IconLoaded)(void); // rax
  CWindowIconLoader::SendMessageCallbackInfo *v27; // rax
  CWindowIconLoader::SendMessageCallbackInfo *dwData; // rdi
  IIconLoadingFunctions *v29; // rcx
  HWND__ *v30; // rdx
  int (__fastcall *SendMessageCallbackW)(IIconLoadingFunctions *, HWND__ *, unsigned int, unsigned __int64, __int64, void (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64), unsigned __int64); // r10
  int v32; // eax
  unsigned int v33; // edx
  HICON__ *v35; // r10
  HRESULT v36; // eax
  HICON__ *v37; // r10
  HRESULT v38; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  HBITMAP__ *hbm; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(hbm) = 0;
  if ( this->_spNotifications.ptr_ != pNotifications )
  {
    if ( pNotifications )
      pNotifications->AddRef(pNotifications);
    ptr = this->_spNotifications.ptr_;
    this->_spNotifications.ptr_ = pNotifications;
    if ( ptr )
      ptr->Release(ptr);
  }
  v10 = pIconLoadingFunctions;
  if ( this->_spIconLoadingFunctions.ptr_ != pIconLoadingFunctions )
  {
    if ( pIconLoadingFunctions )
      pIconLoadingFunctions->AddRef(pIconLoadingFunctions);
    v11 = this->_spIconLoadingFunctions.ptr_;
    this->_spIconLoadingFunctions.ptr_ = v10;
    if ( v11 )
      v11->Release(v11);
  }
  this->_sizeDesired = *sizeDesired;
  p_hwnd = &this->_hwnd;
  v13 = pWin32View->GetWindow(pWin32View, &this->_hwnd);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x39u,
      "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
      v13);
    return v14;
  }
  else
  {
    v15 = this->_spIconLoadingFunctions.ptr_;
    GetClassLongPtrW = v15->GetClassLongPtrW;
    v17 = *p_hwnd;
    if ( (char *)GetClassLongPtrW == (char *)CIconLoadingFunctions::GetClassLongPtrW )
      ClassLongPtrW = CIconLoadingFunctions::GetClassLongPtrW((CIconLoadingFunctions *)v15, v17, -14);
    else
      ClassLongPtrW = GetClassLongPtrW(v15, v17, -14);
    hbm = 0LL;
    v19 = None;
    v20 = (HICON__ *)ClassLongPtrW;
    if ( ClassLongPtrW )
    {
      v21 = this->_spIconLoadingFunctions.ptr_;
      ConvertIconToBitmap = (HRESULT (__fastcall *)(CIconLoadingFunctions *, HICON__ *, const tagSIZE *, HBITMAP__ **))v21->ConvertIconToBitmap;
      p_sizeDesired = &this->_sizeDesired;
      v24 = ConvertIconToBitmap == CIconLoadingFunctions::ConvertIconToBitmap
          ? CIconLoadingFunctions::ConvertIconToBitmap((CIconLoadingFunctions *)v21, v20, p_sizeDesired, &hbm)
          : ConvertIconToBitmap((CIconLoadingFunctions *)v21, v20, p_sizeDesired, &hbm);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x43u,
          "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          v24);
      else
        v19 = TraceLogging|Telemetry;
      if ( hbm )
        goto LABEL_20;
    }
    v35 = (HICON__ *)this->_spIconLoadingFunctions.ptr_->GetClassLongPtrW(
                       this->_spIconLoadingFunctions.ptr_,
                       *p_hwnd,
                       -34);
    if ( v35 )
    {
      v36 = this->_spIconLoadingFunctions.ptr_->ConvertIconToBitmap(
              this->_spIconLoadingFunctions.ptr_,
              v35,
              &this->_sizeDesired,
              &hbm);
      if ( v36 >= 0 )
        v19 = TraceLogging;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x4Fu,
          "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          v36);
    }
    if ( hbm )
      goto LABEL_20;
    v37 = this->_spIconLoadingFunctions.ptr_->LoadIconW(this->_spIconLoadingFunctions.ptr_, 0LL, 32517LL);
    if ( v37 )
    {
      v38 = this->_spIconLoadingFunctions.ptr_->ConvertIconToBitmap(
              this->_spIconLoadingFunctions.ptr_,
              v37,
              &this->_sizeDesired,
              &hbm);
      if ( v38 >= 0 )
        v19 = Telemetry;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x5Cu,
          "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          v38);
    }
    if ( hbm )
    {
LABEL_20:
      v25 = this->_spNotifications.ptr_;
      IconLoaded = (void (*)(void))v25->IconLoaded;
      if ( (char *)IconLoaded == (char *)CIconLoadingNotificationCallback__lambda_456e5ff184e6c0b451f61a85fda58e65___::IconLoaded )
        CIconLoadingNotificationCallback__lambda_456e5ff184e6c0b451f61a85fda58e65___::IconLoaded((HBITMAP__ *)v25);
      else
        IconLoaded();
      this->_iconQuality = v19;
    }
    v27 = (CWindowIconLoader::SendMessageCallbackInfo *)operator new(0x10uLL, &std::nothrow);
    dwData = v27;
    if ( v27 )
    {
      v27->spThis.ptr_ = this;
      this->AddRef(this);
      dwData->_iconSize = 1;
    }
    else
    {
      dwData = 0LL;
    }
    if ( dwData )
    {
      v29 = this->_spIconLoadingFunctions.ptr_;
      v30 = *p_hwnd;
      SendMessageCallbackW = v29->SendMessageCallbackW;
      if ( (char *)SendMessageCallbackW == (char *)CIconLoadingFunctions::SendMessageCallbackW )
        v32 = CIconLoadingFunctions::SendMessageCallbackW(
                (CIconLoadingFunctions *)v29,
                v30,
                0x7Fu,
                1uLL,
                0LL,
                (void (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWindowIconLoader::_SendMessageCallback,
                (unsigned __int64)dwData);
      else
        v32 = SendMessageCallbackW(
                v29,
                v30,
                127u,
                1uLL,
                0LL,
                (void (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWindowIconLoader::_SendMessageCallback,
                (unsigned __int64)dwData);
      if ( !v32 )
        CWindowIconLoader::SendMessageCallbackInfo::`scalar deleting destructor'(dwData, v33);
    }
    return 0LL;
  }
}
