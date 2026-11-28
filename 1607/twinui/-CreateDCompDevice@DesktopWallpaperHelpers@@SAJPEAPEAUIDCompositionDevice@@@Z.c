/*
 * XREFs of ?CreateDCompDevice@DesktopWallpaperHelpers@@SAJPEAPEAUIDCompositionDevice@@@Z @ 0x18004015C
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x1800519BC (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019DF84 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 */

__int64 __fastcall DesktopWallpaperHelpers::CreateDCompDevice(struct IDCompositionDevice **a1)
{
  D3D_DRIVER_TYPE *v1; // rsi
  int v3; // edi
  HRESULT v4; // ebx
  int Device2; // eax
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-40h]
  _DWORD v10[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+90h] [rbp+30h] BYREF
  ID3D11Device *ppDevice; // [rsp+98h] [rbp+38h] BYREF
  ID3D11DeviceContext *ppImmediateContext; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+48h] BYREF

  *a1 = 0LL;
  v1 = (D3D_DRIVER_TYPE *)v10;
  v15 = 0LL;
  ppDevice = 0LL;
  ppImmediateContext = 0LL;
  v3 = 0;
  v10[0] = 1;
  v10[1] = 5;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppImmediateContext);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
    v4 = D3D11CreateDevice(0LL, *v1, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, &ppImmediateContext);
    if ( v4 >= 0 )
      break;
    ++v3;
    ++v1;
    if ( (unsigned __int64)v3 >= 2 )
    {
      v7 = (unsigned int)v4;
      v8 = 99LL;
      goto LABEL_12;
    }
  }
  Device2 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(&ppDevice, &v15);
  v4 = Device2;
  if ( Device2 < 0 )
  {
    v8 = 100LL;
  }
  else
  {
    Device2 = DCompositionCreateDevice2(v15, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, a1);
    v4 = Device2;
    if ( Device2 >= 0 )
    {
      v4 = 0;
      goto LABEL_6;
    }
    v8 = 101LL;
  }
  v7 = (unsigned int)Device2;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp",
    (const char *)v7,
    v9);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppImmediateContext);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v4;
}
