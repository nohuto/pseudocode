/*
 * XREFs of ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18028C24C
 * Callers:
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x18028BFF8 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180088428 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18028D2B4 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::AddImagePixelBufferToMenuItem(
        InputDialMenuStateModel *this,
        InputDialMenuItem *menuItem,
        Windows::Storage::Streams::IRandomAccessStreamReference *imageStream)
{
  unsigned int v6; // ebx
  HRESULT v8; // eax
  IStreamReferencePrivate *ptr; // rbx
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<IWICImagingFactory> *p_spWICImagingFactory; // rbx
  int Instance; // eax
  unsigned int v13; // edi
  HRESULT v14; // eax
  unsigned int v15; // edx
  unsigned int *p_IconWidth; // r14
  IWICBitmapSource *v17; // rbx
  HRESULT v18; // eax
  unsigned int v19; // edi
  const char *v20; // r9
  Microsoft::WRL::ComPtr<IWICBitmapSource> spScaledBitmap; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IStreamReferencePrivate> spStreamRefPriv; // [rsp+38h] [rbp-30h] BYREF
  __int64 v23; // [rsp+40h] [rbp-28h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v25; // [rsp+80h] [rbp+18h]
  Microsoft::WRL::ComPtr<IWICBitmapSource> spWICBitmapSource; // [rsp+88h] [rbp+20h] BYREF

  v23 = -2LL;
  if ( !imageStream )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4F8u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      -2147024809);
    return v6;
  }
  spStreamRefPriv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamRefPriv);
  v8 = imageStream->QueryInterface(imageStream, &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049, (void **)&spStreamRefPriv);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4FBu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v8);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamRefPriv);
    return v6;
  }
  spWICBitmapSource.ptr_ = 0LL;
  ptr = spStreamRefPriv.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
  v10 = ptr->GetWICBitmapSource(ptr, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, (void **)&spWICBitmapSource.ptr_);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4FEu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v10);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
    goto LABEL_21;
  }
  p_spWICImagingFactory = &this->_spWICImagingFactory;
  if ( !this->_spWICImagingFactory.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spWICImagingFactory);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&this->_spWICImagingFactory.ptr_);
    v13 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x502u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        Instance);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
      v6 = v13;
      goto LABEL_21;
    }
  }
  spScaledBitmap.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledBitmap);
  v14 = ScaleImageWithWIC(p_spWICImagingFactory->ptr_, spWICBitmapSource.ptr_, c_iconSize, 1, &spScaledBitmap.ptr_);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 1286;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledBitmap);
    goto LABEL_20;
  }
  p_IconWidth = &menuItem->IconWidth;
  v17 = spScaledBitmap.ptr_;
  v18 = spScaledBitmap.ptr_->GetSize(spScaledBitmap.ptr_, &menuItem->IconWidth, &menuItem->IconHeight);
  v13 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x508u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledBitmap);
    goto LABEL_11;
  }
  v19 = 4 * menuItem->IconHeight * *p_IconWidth;
  try
  {
    std::vector<unsigned char>::resize(&menuItem->IconPixelData, v19);
  }
  catch ( ... )
  {
    v25 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x50Fu,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
            v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledBitmap);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamRefPriv);
    return v25;
  }
  v14 = v17->CopyPixels(v17, 0LL, 4 * *p_IconWidth, v19, menuItem->IconPixelData._Myfirst);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 1297;
    goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledBitmap);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamRefPriv);
  return 0LL;
}
