/*
 * XREFs of ?CreateDCompDevice@DesktopWallpaperHelpers@@SAJPEAPEAUIDCompositionDevice@@@Z @ 0x1804D4FD4
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180260A18 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CB948 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 */

__int64 __fastcall DesktopWallpaperHelpers::CreateDCompDevice(IDCompositionDevice **ppDevice)
{
  D3D_DRIVER_TYPE *v1; // rsi
  unsigned int v3; // edi
  HRESULT Device2; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  _DWORD aDriverTypes[4]; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  D3D_FEATURE_LEVEL featureLevelSupported; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ID3D11Device> spD3DDevice; // [rsp+98h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<ID3D11DeviceContext> spContext; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IDXGIDevice> spDxgiDevice; // [rsp+A8h] [rbp+48h] BYREF

  *ppDevice = 0LL;
  v1 = (D3D_DRIVER_TYPE *)aDriverTypes;
  spDxgiDevice.ptr_ = 0LL;
  spD3DDevice.ptr_ = 0LL;
  spContext.ptr_ = 0LL;
  v3 = 0;
  aDriverTypes[0] = 1;
  aDriverTypes[1] = 5;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContext);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spD3DDevice);
    Device2 = D3D11CreateDevice(
                0LL,
                *v1,
                0LL,
                0x20u,
                0LL,
                0,
                7u,
                &spD3DDevice.ptr_,
                &featureLevelSupported,
                &spContext.ptr_);
    v5 = Device2;
    if ( Device2 >= 0 )
      break;
    ++v3;
    ++v1;
    if ( v3 >= 2 )
    {
      v6 = 109;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "onecoreuap\\shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp",
        Device2);
      goto LABEL_11;
    }
  }
  Device2 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(
              &spD3DDevice,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDXGIDevice> >)&spDxgiDevice);
  v5 = Device2;
  if ( Device2 < 0 )
  {
    v6 = 110;
    goto LABEL_9;
  }
  Device2 = DCompositionCreateDevice2(spDxgiDevice.ptr_, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, ppDevice);
  v5 = Device2;
  if ( Device2 < 0 )
  {
    v6 = 111;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContext);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spD3DDevice);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDxgiDevice);
  return v5;
}
