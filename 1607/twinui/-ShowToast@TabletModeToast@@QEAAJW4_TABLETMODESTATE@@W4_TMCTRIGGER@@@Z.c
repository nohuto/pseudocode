/*
 * XREFs of ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18053CA88
 * Callers:
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18053CF00 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClassicWindowExternal@@U?$InterfaceList@UIClassicWindowContainer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180297788 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIClassicWindowExternal@@U-$InterfaceList@UIClas.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x1804EB388 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_1b7e25c839be040e110948d635b032d1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_1b7e25c839be040e110948d635b032d1_@@@Z @ 0x18053B51C (--$QueueTask@V_lambda_1b7e25c839be040e110948d635b032d1_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_1b7e25c839be040e110948d635b032d1_::_lambda_1b7e25c839be040e110948d635b032d1_ @ 0x18053B59C (_lambda_1b7e25c839be040e110948d635b032d1_--_lambda_1b7e25c839be040e110948d635b032d1_.c)
 *     _lambda_1b7e25c839be040e110948d635b032d1_::__lambda_1b7e25c839be040e110948d635b032d1_ @ 0x18053B668 (_lambda_1b7e25c839be040e110948d635b032d1_--__lambda_1b7e25c839be040e110948d635b032d1_.c)
 */

__int64 __fastcall TabletModeToast::ShowToast(__int64 a1, volatile int *a2, int a3)
{
  volatile int *v3; // r10
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile int *v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+10h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v13 = (int)a2;
  *(_DWORD *)(a1 + 48) = (_DWORD)a2;
  v12 = (volatile int *)a1;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindowExternal,Microsoft::WRL::Details::InterfaceList<IClassicWindowContainer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
    a1,
    a2);
  v4 = lambda_1b7e25c839be040e110948d635b032d1_::_lambda_1b7e25c839be040e110948d635b032d1_(
         (__int64)v10,
         v3,
         &v13,
         &v14,
         (__int64 *)&v12);
  v8 = Windows::Internal::ComTaskPool::QueueTask<_lambda_1b7e25c839be040e110948d635b032d1_>(v6, v5, v7, v4);
  lambda_1b7e25c839be040e110948d635b032d1_::__lambda_1b7e25c839be040e110948d635b032d1_((__int64)v10);
  if ( v8 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE1,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v12);
  return (unsigned int)v8;
}
