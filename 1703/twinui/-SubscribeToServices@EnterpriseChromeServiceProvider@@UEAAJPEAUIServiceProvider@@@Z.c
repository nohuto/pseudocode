/*
 * XREFs of ?SubscribeToServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A26E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::SubscribeToServices(
        EnterpriseChromeServiceProvider *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_cs.SpinCount);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&this->_cs.SpinCount);
  if ( v4 < 0 )
  {
    v6 = 76;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
    v4 = serviceProvider->QueryService(
           serviceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&this->m_viewCollection);
    if ( v4 >= 0 )
      return 0LL;
    v6 = 77;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    v4);
  return (unsigned int)v4;
}
