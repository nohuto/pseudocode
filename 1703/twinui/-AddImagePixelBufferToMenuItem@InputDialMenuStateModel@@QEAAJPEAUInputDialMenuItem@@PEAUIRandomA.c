/*
 * XREFs of ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18001CE84
 * Callers:
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x18001D82C (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 * Callees:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180015D64 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x18001CB54 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::AddImagePixelBufferToMenuItem(
        InputDialMenuStateModel *this,
        InputDialMenuItem *menuItem,
        Windows::Storage::Streams::IRandomAccessStreamReference *imageStream)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IStreamReferencePrivate *ptr; // rbx
  HRESULT v9; // eax
  IWICBitmapSource ***p_spWICImagingFactory; // rbx
  HRESULT v11; // eax
  unsigned int *p_IconWidth; // r14
  IWICBitmapSource *v13; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edi
  unsigned int v16; // edi
  int Instance; // eax
  unsigned int v19; // edx
  Microsoft::WRL::ComPtr<IWICBitmapSource> spScaledBitmap; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IStreamReferencePrivate> spStreamRefPriv; // [rsp+38h] [rbp-30h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v24; // [rsp+80h] [rbp+18h]
  Microsoft::WRL::ComPtr<IWICBitmapSource> spWICBitmapSource; // [rsp+88h] [rbp+20h] BYREF

  v22 = -2LL;
  if ( imageStream )
  {
    spStreamRefPriv.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamRefPriv);
    v6 = imageStream->QueryInterface(imageStream, &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049, (void **)&spStreamRefPriv);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4B0u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v6);
    }
    else
    {
      spWICBitmapSource.ptr_ = 0LL;
      ptr = spStreamRefPriv.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
      v9 = ptr->GetWICBitmapSource(ptr, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, (void **)&spWICBitmapSource.ptr_);
      v7 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x4B3u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v9);
      }
      else
      {
        p_spWICImagingFactory = (IWICBitmapSource ***)&this->_spWICImagingFactory;
        if ( !this->_spWICImagingFactory.ptr_ )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spWICImagingFactory);
          Instance = CoCreateInstance(
                       &CLSID_WICImagingFactory2,
                       0LL,
                       1u,
                       &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                       (LPVOID *)&this->_spWICImagingFactory.ptr_);
          v15 = Instance;
          if ( Instance < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x4B7u,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              Instance);
LABEL_21:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
            v7 = v15;
            goto LABEL_16;
          }
        }
        spScaledBitmap.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledBitmap);
        v11 = ScaleImageWithWIC(*p_spWICImagingFactory, spWICBitmapSource.ptr_, c_iconSize, 1, &spScaledBitmap.ptr_);
        v7 = v11;
        if ( v11 < 0 )
        {
          v19 = 1211;
        }
        else
        {
          p_IconWidth = &menuItem->IconWidth;
          v13 = spScaledBitmap.ptr_;
          v14 = spScaledBitmap.ptr_->GetSize(spScaledBitmap.ptr_, &menuItem->IconWidth, &menuItem->IconHeight);
          v15 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x4BDu,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              v14);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledBitmap);
            goto LABEL_21;
          }
          v16 = 4 * *p_IconWidth * menuItem->IconHeight;
          try
          {
            std::vector<unsigned char>::resize(&menuItem->IconPixelData, v16);
          }
          catch ( ... )
          {
            v24 = wil::details::in1diag3::Return_CaughtException(
                    retaddr,
                    0x4C4u,
                    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp");
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledBitmap);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamRefPriv);
            return v24;
          }
          v11 = v13->CopyPixels(v13, 0LL, 4 * *p_IconWidth, v16, menuItem->IconPixelData._Myfirst);
          v7 = v11;
          if ( v11 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledBitmap);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamRefPriv);
            return 0LL;
          }
          v19 = 1222;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v19,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaledBitmap);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
    }
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStreamRefPriv);
    return v7;
  }
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x4ADu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    -2147024809);
  return v7;
}
