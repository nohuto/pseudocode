/*
 * XREFs of ?Initialize@DDAScreenCapture@@AEAAJXZ @ 0x1803722A0
 * Callers:
 *     ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@PEAUHMONITOR__@@@Z @ 0x180371C00 (-CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@PEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?InitializeDuplication@DDAScreenCapture@@AEAAJXZ @ 0x1803723D0 (-InitializeDuplication@DDAScreenCapture@@AEAAJXZ.c)
 */

__int64 __fastcall DDAScreenCapture::Initialize(DDAScreenCapture *this)
{
  D3D_DRIVER_TYPE *v1; // rdi
  Microsoft::WRL::ComPtr<ID3D11DeviceContext> *ppImmediateContext; // rbp
  Microsoft::WRL::ComPtr<ID3D11Device> *ppDevice; // r14
  int v5; // ebx
  HRESULT v6; // eax
  D3D_FEATURE_LEVEL featureLevel; // [rsp+50h] [rbp-48h] BYREF
  D3D_DRIVER_TYPE driverTypes[3]; // [rsp+58h] [rbp-40h] BYREF
  char v10; // [rsp+64h] [rbp-34h] BYREF
  D3D_FEATURE_LEVEL featureLevels[4]; // [rsp+68h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v1 = driverTypes;
  *(__m128i *)featureLevels = _mm_load_si128((const __m128i *)&_xmm);
  driverTypes[0] = D3D_DRIVER_TYPE_HARDWARE;
  driverTypes[1] = D3D_DRIVER_TYPE_WARP;
  ppImmediateContext = &this->m_deviceContext;
  driverTypes[2] = D3D_DRIVER_TYPE_REFERENCE;
  ppDevice = &this->m_device;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ppImmediateContext);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ppDevice);
    v5 = D3D11CreateDevice(
           0LL,
           *v1,
           0LL,
           0,
           featureLevels,
           4u,
           7u,
           &ppDevice->ptr_,
           &featureLevel,
           &ppImmediateContext->ptr_);
    if ( v5 >= 0 )
      break;
    if ( ++v1 == (D3D_DRIVER_TYPE *)&v10 )
    {
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x48u,
          "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
          v5);
        return (unsigned int)v5;
      }
      break;
    }
  }
  v6 = DDAScreenCapture::InitializeDuplication(this);
  v5 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Au,
      "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      v6);
  return (unsigned int)v5;
}
