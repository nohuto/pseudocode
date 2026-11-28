/*
 * XREFs of ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x18037BABC
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180386200 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::InitDComp(CFilePickerController *this)
{
  int v2; // eax
  int Device3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+68h] [rbp+0h]
  D3D_FEATURE_LEVEL featureLevelSupported; // [rsp+78h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ID3D11Device> d3D11Device; // [rsp+80h] [rbp+18h] BYREF

  d3D11Device.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d3D11Device);
  v2 = D3D11CreateDevice(
         0LL,
         D3D_DRIVER_TYPE_HARDWARE,
         0LL,
         0x20u,
         0LL,
         0,
         7u,
         &d3D11Device.ptr_,
         &featureLevelSupported,
         0LL);
  if ( v2 >= 0
    || (wil::details::in1diag3::_Log_Hr(retaddr, 0x7AFu, "shell\\twinui\\picker\\filepickercontroller.cpp", v2),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d3D11Device),
        Device3 = D3D11CreateDevice(
                    0LL,
                    D3D_DRIVER_TYPE_WARP,
                    0LL,
                    0x20u,
                    0LL,
                    0,
                    7u,
                    &d3D11Device.ptr_,
                    &featureLevelSupported,
                    0LL),
        v4 = Device3,
        Device3 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dXGIDevice);
    Device3 = d3D11Device.ptr_->QueryInterface(
                d3D11Device.ptr_,
                &GUID_77db970f_6276_48ba_ba28_070143b4392c,
                (void **)&this->m_dXGIDevice.ptr_);
    v4 = Device3;
    if ( Device3 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_hostDCompDevice);
      Device3 = DCompositionCreateDevice3(
                  this->m_dXGIDevice.ptr_,
                  &GUID_5f4633fe_1e08_4cb8_8c75_ce24333f5602,
                  &this->m_hostDCompDevice);
      v4 = Device3;
      if ( Device3 >= 0 )
      {
        v4 = 0;
        goto LABEL_10;
      }
      v5 = 1985;
    }
    else
    {
      v5 = 1981;
    }
  }
  else
  {
    v5 = 1978;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v5, "shell\\twinui\\picker\\filepickercontroller.cpp", Device3);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d3D11Device);
  return v4;
}
