/*
 * XREFs of ?s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoadResult@1@@Z @ 0x180316438
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_709a085d378a9c13858a2210faf7ed10___::Run @ 0x180316280 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_709a085d378a9c13858a2210faf7ed10___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1804B0290 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CWinRTAppIconLoader::s_LoadIconSync(
        IWinRTApplicationView *pWinRTView,
        const tagSIZE *sizeBitmap,
        const tagSIZE *sizeBackground,
        const tagSIZE *sizeIcon,
        unsigned int dpi,
        CWinRTAppIconLoader::CAsyncLoadResult *pResult)
{
  HRESULT v10; // eax
  unsigned int v11; // ebx
  IImmersiveApplication *ptr; // rbx
  HRESULT v13; // eax
  HRESULT ImmersiveIcon; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+80h] [rbp+20h] BYREF

  spImmersiveApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
  v10 = pWinRTView->GetApplication(pWinRTView, (IImmersiveApplication **)&spImmersiveApp);
  v11 = v10;
  if ( v10 >= 0 )
  {
    memset(&spszAppId, 0, sizeof(spszAppId));
    ptr = spImmersiveApp.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    v13 = ptr->GetApplicationId(ptr, &spszAppId._pszStringData);
    v11 = v13;
    if ( v13 >= 0 )
    {
      ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                        *sizeBitmap,
                        *sizeBackground,
                        *sizeIcon,
                        dpi,
                        1,
                        spszAppId._pszStringData,
                        &pResult->_hbmResult);
      v11 = ImmersiveIcon;
      if ( ImmersiveIcon < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4Du,
          "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
          ImmersiveIcon);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Cu,
        "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
        v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Au,
      "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
      v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
  return v11;
}
