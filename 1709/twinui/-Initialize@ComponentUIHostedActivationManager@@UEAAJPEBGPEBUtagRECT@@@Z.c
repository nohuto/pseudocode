/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180357790
 * Callers:
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180357EA0 (-OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1803552DC (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        const wchar_t *appID,
        const tagRECT *__formal)
{
  int Factory; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  ID2D1Factory1 *ptr; // rbx
  ID2D1Device *v8; // rdi
  HRESULT v9; // eax
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<ID2D1Factory1> d2DFactory; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  ComponentUIHostedActivationManager::Initialize::__l35::<lambda_f8f4da277c4e3eaa497e0049082f70e8> functor; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IDCompositionDevice> dcompDevice; // [rsp+70h] [rbp+20h] BYREF
  const wchar_t *v17; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ID2D1Device> d2DDevice; // [rsp+88h] [rbp+38h] BYREF

  v17 = appID;
  v13 = -2LL;
  if ( !this->m_contractId._cchStringData )
  {
    d2DFactory.ptr_ = 0LL;
    d2DDevice.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d2DFactory);
    Factory = D2D1CreateFactory(
                D2D1_FACTORY_TYPE_SINGLE_THREADED,
                &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
                0LL,
                (void **)&d2DFactory.ptr_);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 505;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        Factory);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d2DDevice);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d2DFactory);
      return v5;
    }
    ptr = d2DFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d2DDevice);
    Factory = ptr->CreateDevice(ptr, (IDXGIDevice *)this->m_hostVisual.ptr_, &d2DDevice.ptr_);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 506;
      goto LABEL_8;
    }
    v8 = d2DDevice.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_contractId._cchStringDataCapacity);
    Factory = v8->CreateDeviceContext(
                v8,
                D2D1_DEVICE_CONTEXT_OPTIONS_NONE,
                (ID2D1DeviceContext **)&this->m_contractId._cchStringDataCapacity);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 507;
      goto LABEL_8;
    }
    dcompDevice.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dcompDevice);
    v9 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IDCompositionDevice> *))&this->m_queuedActivationResult)(
           *(_QWORD *)&this->m_queuedActivationResult,
           &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
           &dcompDevice);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 511;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v9);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dcompDevice);
      goto LABEL_17;
    }
    functor.__this = (ComponentUIHostedActivationManager *)((char *)this - 48);
    functor.appID = &v17;
    functor.dcompDevice = &dcompDevice;
    v9 = wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(&functor);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 515;
      goto LABEL_13;
    }
    if ( !this->m_contractId._cchStringData )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x204u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        -2147024882);
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dcompDevice);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d2DDevice);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&d2DFactory);
  }
  return 0LL;
}
