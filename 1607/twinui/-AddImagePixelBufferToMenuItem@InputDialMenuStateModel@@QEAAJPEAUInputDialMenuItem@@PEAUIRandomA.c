/*
 * XREFs of ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1803A3C5C
 * Callers:
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x1803A3ABC (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803A4BFC (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1803A9408 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::AddImagePixelBufferToMenuItem(
        InputDialMenuStateModel *this,
        struct InputDialMenuItem *a2,
        struct Windows::Storage::Streams::IRandomAccessStreamReference *a3)
{
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  struct IWICImagingFactory **v11; // rbx
  HRESULT Instance; // eax
  HRESULT v13; // edi
  int v14; // eax
  __int64 v15; // rdx
  _DWORD *v16; // r14
  struct IWICBitmapSource *v17; // rbx
  int v18; // eax
  unsigned int v19; // edi
  const char *v20; // r9
  struct IWICBitmapSource *v21; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v24; // [rsp+80h] [rbp+18h]
  struct IWICBitmapSource *v25; // [rsp+88h] [rbp+20h] BYREF

  v22[1] = -2LL;
  if ( !a3 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44C,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  v22[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
  v8 = (**(__int64 (__fastcall ***)(struct Windows::Storage::Streams::IRandomAccessStreamReference *, GUID *, __int64 *))a3)(
         a3,
         &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
         v22);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44F,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v8);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    return v6;
  }
  v25 = 0LL;
  v9 = v22[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v10 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v9 + 40LL))(
          v9,
          &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
          &v25);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x452,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v10);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    goto LABEL_21;
  }
  v11 = (struct IWICImagingFactory **)((char *)this + 1256);
  if ( !*((_QWORD *)this + 157) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 157);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)this + 157);
    v13 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x456,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)Instance);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v6 = v13;
      goto LABEL_21;
    }
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v14 = ScaleImageWithWIC(*v11, v25, (struct tagSIZE)0x4000000040LL, 1, &v21);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 1114LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    goto LABEL_20;
  }
  v16 = (_DWORD *)((char *)a2 + 96);
  v17 = v21;
  v18 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, char *, char *))v21->lpVtbl->GetSize)(
          v21,
          (char *)a2 + 96,
          (char *)a2 + 100);
  v13 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45C,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    goto LABEL_11;
  }
  v19 = 4 * *v16 * *((_DWORD *)a2 + 25);
  try
  {
    std::vector<unsigned char>::resize((char *)a2 + 72, v19);
  }
  catch ( ... )
  {
    v24 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x463,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
            v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    return v24;
  }
  v14 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD, _QWORD, _QWORD))v17->lpVtbl->CopyPixels)(
          v17,
          0LL,
          (unsigned int)(4 * *v16),
          v19,
          *((_QWORD *)a2 + 9));
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 1125LL;
    goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
  return 0LL;
}
