/*
 * XREFs of ?GetApplicationBand@CImmersiveWindowCollection@CImmersiveApp@@QEBA?AW4ZBID@@XZ @ 0x1800BA028
 * Callers:
 *     ?GetZbid@CImmersiveApp@@UEAA?AW4ZBID@@XZ @ 0x180097710 (-GetZbid@CImmersiveApp@@UEAA-AW4ZBID@@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIApplicationFrameProxy@@UIApplicationFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180095A20 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIApplicationFrameProxy@@UIApplicati.c)
 *     ?GetFrame@CFrameApplicationPresentation@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z @ 0x1800BB730 (-GetFrame@CFrameApplicationPresentation@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ?GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800BDDA0 (-GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::GetApplicationBand(__int64 a1)
{
  CFrameApplicationPresentation *v1; // rcx
  __int64 (__fastcall *v2)(CFrameApplicationPresentation *__hidden, struct IApplicationFrameProxy **); // rax
  int Frame; // eax
  __int64 (__fastcall *v4)(CApplicationFrameWrapper *__hidden, HWND *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  struct IApplicationFrameProxy *v7; // rcx
  __int64 (__fastcall *v8)(__int64, volatile int *); // rax
  unsigned int v10; // [rsp+40h] [rbp+10h] BYREF
  struct IApplicationFrameProxy *v11; // [rsp+48h] [rbp+18h] BYREF
  HWND v12; // [rsp+50h] [rbp+20h] BYREF

  v10 = 0;
  v11 = 0LL;
  v1 = *(CFrameApplicationPresentation **)(a1 + 112);
  v2 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, struct IApplicationFrameProxy **))(*(_QWORD *)v1 + 104LL);
  if ( v2 == CFrameApplicationPresentation::GetFrame )
    Frame = CFrameApplicationPresentation::GetFrame(v1, &v11);
  else
    Frame = v2(v1, &v11);
  if ( Frame >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, HWND *))(*(_QWORD *)v11 + 24LL);
    v5 = v4 == CApplicationFrameWrapper::GetFrameWindow
       ? CApplicationFrameWrapper::GetFrameWindow(v11, &v12)
       : v4(v11, &v12);
    if ( v5 >= 0 )
      GetWindowBand(v12, &v10);
  }
  v6 = v10;
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v7 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v7,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      ((void (__fastcall *)(struct IApplicationFrameProxy *))v8)(v7);
  }
  return v6;
}
