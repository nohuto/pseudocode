/*
 * XREFs of ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJPEAPEAVCPlayToErrorToastHandler@@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x1803FB620
 * Callers:
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1803FF310 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CPlayToErrorToastHandler@@QEAA@XZ @ 0x1803FBF50 (--0CPlayToErrorToastHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND__@@PEBG2@Z @ 0x1803FEF7C (-RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToErrorToastHandler,CPlayToErrorToastHandler,IPlayToDeviceConnectionPriv *,HWND__ * &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        CPlayToErrorToastHandler **ppvObject,
        IPlayToDeviceConnectionPriv **arg1,
        HWND__ **arg2,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *arg3,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *arg4)
{
  CPlayToErrorToastHandler *v9; // rax
  int v10; // edi
  CPlayToErrorToastHandler *v11; // rax
  CPlayToErrorToastHandler *v12; // rbx
  wchar_t *pszStringData; // r9
  HWND__ *v14; // r8
  Microsoft::WRL::ComPtr<CPlayToErrorToastHandler> object; // [rsp+50h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (CPlayToErrorToastHandler *)operator new(0x98uLL, &std::nothrow);
  if ( v9 )
  {
    CPlayToErrorToastHandler::CPlayToErrorToastHandler(v9);
    v12 = v11;
    pszStringData = arg3->_pszStringData;
    v14 = *arg2;
    object.ptr_ = v11;
    v10 = CPlayToErrorToastHandler::RuntimeClassInitialize(v11, *arg1, v14, pszStringData, arg4->_pszStringData);
    if ( v10 >= 0 )
    {
      if ( v12 )
        v12->AddRef(v12);
      *ppvObject = v12;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v10;
}
