/*
 * XREFs of ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x1800EF6BC
 * Callers:
 *     ?_SendMessageCallback@CWindowIconLoader@@KAXPEAUHWND__@@I_K_J@Z @ 0x1800EF5E0 (-_SendMessageCallback@CWindowIconLoader@@KAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CIconLoadingNotificationCallback__lambda_456e5ff184e6c0b451f61a85fda58e65___::IconLoaded @ 0x1800EF1E0 (CIconLoadingNotificationCallback__lambda_456e5ff184e6c0b451f61a85fda58e65___--IconLoaded.c)
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800EFA70 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z @ 0x1800EFB20 (-SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z @ 0x18018AA40 (--_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z.c)
 */

void __fastcall CWindowIconLoader::_SendMessageCallback(
        CWindowIconLoader *this,
        CWindowIconLoader::SendMessageCallbackInfo *pCallbackInfo,
        HICON__ *hicon)
{
  int iconSize; // ecx
  int v6; // esi
  CWindowIconLoader::SendMessageCallbackInfo *v7; // rax
  CWindowIconLoader::SendMessageCallbackInfo *dwData; // rdi
  IIconLoadingFunctions *v9; // rcx
  HWND__ *hwnd; // rdx
  int (__fastcall *SendMessageCallbackW)(IIconLoadingFunctions *, HWND__ *, unsigned int, unsigned __int64, __int64, void (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64), unsigned __int64); // rax
  int v12; // eax
  unsigned int v13; // edx
  CWindowIconLoader::IconQuality v14; // edi
  int v15; // ecx
  IIconLoadingFunctions *ptr; // rcx
  tagSIZE *p_sizeDesired; // r8
  HRESULT (__fastcall *ConvertIconToBitmap)(IIconLoadingFunctions *, HICON__ *, const tagSIZE *, HBITMAP__ **); // rax
  HRESULT v19; // eax
  IApplicationViewIconLoaderNotifications *v20; // rcx
  void (__fastcall *IconLoaded)(IApplicationViewIconLoaderNotifications *, HBITMAP__ *); // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  HBITMAP__ *hbm; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(hbm) = 0;
  iconSize = pCallbackInfo->_iconSize;
  if ( hicon )
  {
    v14 = Telemetry;
    if ( iconSize )
    {
      v15 = iconSize - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
          v14 = 4;
      }
      else
      {
        v14 = 6;
      }
    }
    else
    {
      v14 = 5;
    }
    if ( v14 > this->_iconQuality )
    {
      ptr = this->_spIconLoadingFunctions.ptr_;
      p_sizeDesired = &this->_sizeDesired;
      ConvertIconToBitmap = ptr->ConvertIconToBitmap;
      if ( (char *)ConvertIconToBitmap == (char *)CIconLoadingFunctions::ConvertIconToBitmap )
        v19 = CIconLoadingFunctions::ConvertIconToBitmap((CIconLoadingFunctions *)ptr, hicon, p_sizeDesired, &hbm);
      else
        v19 = ConvertIconToBitmap(ptr, hicon, p_sizeDesired, &hbm);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x93u,
          "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          v19);
      }
      else
      {
        v20 = this->_spNotifications.ptr_;
        IconLoaded = v20->IconLoaded;
        if ( (char *)IconLoaded == (char *)CIconLoadingNotificationCallback__lambda_456e5ff184e6c0b451f61a85fda58e65___::IconLoaded )
          CIconLoadingNotificationCallback__lambda_456e5ff184e6c0b451f61a85fda58e65___::IconLoaded((HBITMAP__ *)v20);
        else
          IconLoaded(v20, hbm);
        this->_iconQuality = v14;
      }
    }
  }
  else
  {
    if ( iconSize )
    {
      if ( iconSize != 1 )
        return;
      v6 = 0;
    }
    else
    {
      v6 = 2;
    }
    v7 = (CWindowIconLoader::SendMessageCallbackInfo *)operator new(0x10uLL, &std::nothrow);
    dwData = v7;
    if ( v7 )
    {
      v7->spThis.ptr_ = this;
      if ( this )
        this->AddRef(this);
      dwData->_iconSize = v6;
    }
    else
    {
      dwData = 0LL;
    }
    if ( dwData )
    {
      v9 = this->_spIconLoadingFunctions.ptr_;
      hwnd = this->_hwnd;
      SendMessageCallbackW = v9->SendMessageCallbackW;
      if ( (char *)SendMessageCallbackW == (char *)CIconLoadingFunctions::SendMessageCallbackW )
        v12 = CIconLoadingFunctions::SendMessageCallbackW(
                (CIconLoadingFunctions *)v9,
                hwnd,
                0x7Fu,
                v6,
                0LL,
                (void (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWindowIconLoader::_SendMessageCallback,
                (unsigned __int64)dwData);
      else
        v12 = SendMessageCallbackW(
                v9,
                hwnd,
                127u,
                v6,
                0LL,
                (void (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWindowIconLoader::_SendMessageCallback,
                (unsigned __int64)dwData);
      if ( !v12 )
        CWindowIconLoader::SendMessageCallbackInfo::`scalar deleting destructor'(dwData, v13);
    }
  }
}
