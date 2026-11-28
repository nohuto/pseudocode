/*
 * XREFs of ?InitializeDuplication@DDAScreenCapture@@AEAAJXZ @ 0x1803723D0
 * Callers:
 *     ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z @ 0x180371CE4 (-GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBit.c)
 *     ?Initialize@DDAScreenCapture@@AEAAJXZ @ 0x1803722A0 (-Initialize@DDAScreenCapture@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DDAScreenCapture::InitializeDuplication(DDAScreenCapture *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  ITaskService *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // esi
  IDXGIDevice3 *v7; // rbx
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<IDXGIOutput1> *p_m_output; // rsi
  unsigned int v10; // edx
  IDXGIOutput1 *v11; // rbx
  Microsoft::WRL::ComPtr<IDXGIAdapter> dxgiAdapter; // [rsp+28h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IDXGIDevice3> dxgiDevice; // [rsp+30h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v15; // [rsp+38h] [rbp-29h] BYREF
  DXGI_OUTPUT_DESC outputDesc; // [rsp+40h] [rbp-21h] BYREF
  HMONITOR__ *v17; // [rsp+A0h] [rbp+3Fh]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  *(_QWORD *)outputDesc.DeviceName = -2LL;
  v15.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v2 = this->m_device.ptr_->QueryInterface(
         this->m_device.ptr_,
         &GUID_6007896c_3244_4afd_bf18_a6d3beda5023,
         (void **)&v15);
  v3 = v2;
  if ( v2 >= 0 )
  {
    dxgiDevice.ptr_ = 0LL;
    ptr = v15.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dxgiDevice);
    v5 = ((__int64 (__fastcall *)(ITaskService *, Microsoft::WRL::ComPtr<IDXGIDevice3> *))ptr->GetFolder)(
           ptr,
           &dxgiDevice);
    v3 = v5;
    if ( v5 >= 0 )
    {
      dxgiAdapter.ptr_ = 0LL;
      v6 = 0;
      do
      {
        v7 = dxgiDevice.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dxgiAdapter);
        v8 = ((__int64 (__fastcall *)(IDXGIDevice3 *, _QWORD, Microsoft::WRL::ComPtr<IDXGIAdapter> *))v7->GetAdapter)(
               v7,
               v6,
               &dxgiAdapter);
        v3 = v8;
        if ( !++v6 )
        {
          v3 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x69u,
            "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
            -2147418113);
          goto LABEL_21;
        }
        if ( v8 < 0 )
        {
          v10 = 91;
          goto LABEL_16;
        }
        v8 = ((__int64 (__fastcall *)(IDXGIAdapter *, wchar_t *))dxgiAdapter.ptr_->EnumOutputs)(
               dxgiAdapter.ptr_,
               &outputDesc.DeviceName[4]);
        v3 = v8;
        if ( v8 < 0 )
        {
          v10 = 94;
          goto LABEL_16;
        }
      }
      while ( v17 != this->m_targetMonitor );
      p_m_output = &this->m_output;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_output);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_output);
      v8 = dxgiAdapter.ptr_->QueryInterface(
             dxgiAdapter.ptr_,
             &GUID_00cddea8_939b_4b83_a340_a685226666cc,
             (void **)&this->m_output.ptr_);
      v3 = v8;
      if ( v8 < 0 )
      {
        v10 = 109;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v10,
          "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
          v8);
        goto LABEL_21;
      }
      v8 = p_m_output->ptr_->GetDesc(p_m_output->ptr_, &this->m_outputDesc);
      v3 = v8;
      if ( v8 < 0 )
      {
        v10 = 110;
        goto LABEL_16;
      }
      v11 = p_m_output->ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
      v8 = v11->DuplicateOutput(v11, this->m_device.ptr_, &this->m_deskDupl.ptr_);
      v3 = v8;
      if ( v8 < 0 )
      {
        v10 = 111;
        goto LABEL_16;
      }
      v3 = 0;
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dxgiAdapter);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x53u,
        "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dxgiDevice);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x51u,
      "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v3;
}
