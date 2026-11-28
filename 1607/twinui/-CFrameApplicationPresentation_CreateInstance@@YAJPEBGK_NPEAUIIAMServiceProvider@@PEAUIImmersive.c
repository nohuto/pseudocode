/*
 * XREFs of ?CFrameApplicationPresentation_CreateInstance@@YAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x18018777C
 * Callers:
 *     ?Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z @ 0x1800BA3B0 (-Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFC88 (-InternalRelease@-$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIApplicationPresentationLayer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BFD40 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIApplicationPresentationLayer@@U-$InterfaceList.c)
 *     ??$MakeAndInitialize@VCFrameApplicationPresentation@@V1@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvider@@AEAPEAUIImmersiveApplicationInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVCFrameApplicationPresentation@@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvider@@AEAPEAUIImmersiveApplicationInternal@@@Z @ 0x180187824 (--$MakeAndInitialize@VCFrameApplicationPresentation@@V1@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvid.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFrameApplicationPresentation_CreateInstance(
        const unsigned __int16 *a1,
        int a2,
        char a3,
        struct IIAMServiceProvider *a4,
        struct IImmersiveApplicationInternal *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v7; // ebx
  __int64 (__fastcall *v8)(__int64, const GUID *, void **); // rax
  int Interface; // eax
  const unsigned __int16 *v11; // [rsp+60h] [rbp+18h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF
  char v13; // [rsp+70h] [rbp+28h] BYREF
  struct IIAMServiceProvider *v14; // [rsp+78h] [rbp+30h] BYREF

  v14 = a4;
  v13 = a3;
  v12 = a2;
  v11 = a1;
  a6 = 0LL;
  Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease((__int64 *)&a6);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CFrameApplicationPresentation,CFrameApplicationPresentation,unsigned short const * &,unsigned long &,bool &,IIAMServiceProvider * &,IImmersiveApplicationInternal * &>(
         (unsigned int)&a6,
         (unsigned int)&v11,
         (unsigned int)&v12,
         (unsigned int)&v13,
         (__int64)&v14,
         (__int64)&a5);
  if ( v7 >= 0 )
  {
    v8 = **(__int64 (__fastcall ***)(__int64, const GUID *, void **))&a6->Data1;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationPresentationLayer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationPresentationLayer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)a6,
                    &GUID_ab535146_7d9a_4d26_a0a7_404fd8355fb0,
                    a7);
    else
      Interface = v8((__int64)a6, &GUID_ab535146_7d9a_4d26_a0a7_404fd8355fb0, a7);
    v7 = Interface;
  }
  Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease((__int64 *)&a6);
  return (unsigned int)v7;
}
