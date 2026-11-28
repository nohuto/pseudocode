/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCMultitaskingViewServiceProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019B440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIMultitaskingViewServiceProvider@@U?$InterfaceList@UIMultitaskingViewTaskScheduler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114AA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180114AA0.c)
 *     ??$MakeAndInitialize@VCMultitaskingViewServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019B4C4 (--$MakeAndInitialize@VCMultitaskingViewServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CMultitaskingViewServiceProvider,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  CDCompAbstractThumbnail *v10; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v10 = 0LL;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewServiceProvider,IUnknown>(&v10);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v10;
      if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v10,
                      a3,
                      a4);
      else
        Interface = v7((__int64)v10, a3, a4);
      v6 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  }
  return (unsigned int)v6;
}
