/*
 * XREFs of ?Initialize@DDAScreenCapture@@AEAAJXZ @ 0x1804584A8
 * Callers:
 *     ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@@Z @ 0x180457E30 (-CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?InitializeDuplication@DDAScreenCapture@@AEAAJXZ @ 0x1804585CC (-InitializeDuplication@DDAScreenCapture@@AEAAJXZ.c)
 */

__int64 __fastcall DDAScreenCapture::Initialize(DDAScreenCapture *this)
{
  D3D_DRIVER_TYPE *v1; // rdi
  __int64 *ppImmediateContext; // rbp
  __int64 *ppDevice; // r14
  HRESULT v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+50h] [rbp-48h] BYREF
  _DWORD v11[3]; // [rsp+58h] [rbp-40h] BYREF
  char v12; // [rsp+64h] [rbp-34h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevels[4]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v1 = (D3D_DRIVER_TYPE *)v11;
  *(__m128i *)pFeatureLevels = _mm_load_si128((const __m128i *)&_xmm);
  v11[0] = 1;
  v11[1] = 5;
  ppImmediateContext = (__int64 *)((char *)this + 112);
  v11[2] = 2;
  ppDevice = (__int64 *)((char *)this + 104);
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppImmediateContext);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppDevice);
    v5 = D3D11CreateDevice(
           0LL,
           *v1,
           0LL,
           0,
           pFeatureLevels,
           4u,
           7u,
           (ID3D11Device **)ppDevice,
           &pFeatureLevel,
           (ID3D11DeviceContext **)ppImmediateContext);
    if ( v5 >= 0 )
      break;
    if ( ++v1 == (D3D_DRIVER_TYPE *)&v12 )
    {
      if ( v5 < 0 )
      {
        v6 = (unsigned int)v5;
        v7 = 72LL;
        goto LABEL_8;
      }
      break;
    }
  }
  v8 = DDAScreenCapture::InitializeDuplication(this);
  v5 = v8;
  if ( v8 >= 0 )
    return (unsigned int)v5;
  v6 = (unsigned int)v8;
  v7 = 74LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
    (const char *)v6);
  return (unsigned int)v5;
}
