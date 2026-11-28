/*
 * XREFs of ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1801A6380
 * Callers:
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x1801A6260 (-RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_398fb67699395cd942e813120536bcb8_@@@Z @ 0x1801A64E4 (--$WrapWithTask@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_ @ 0x1801A6764 (_lambda_398fb67699395cd942e813120536bcb8_--__lambda_398fb67699395cd942e813120536bcb8_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GlobalRudeWindowNotifications::OnRudeWindowStateChange(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int CallbackArray; // eax
  HRESULT v9; // ebx
  unsigned int v10; // ebx
  __int64 *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  char *v14[2]; // [rsp+38h] [rbp-38h] BYREF
  struct IObjectArray *v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct IObjectArray *v20; // [rsp+90h] [rbp+20h] BYREF

  v14[1] = (char *)-2LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 40), &v20);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      (const char *)(unsigned int)CallbackArray);
  }
  else
  {
    v13 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    v15 = v20;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
    v16 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    v17 = a3;
    v18 = a4;
    v10 = *(_DWORD *)(a1 + 88);
    v11 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_398fb67699395cd942e813120536bcb8_>(v14, &v15);
    v9 = Windows::Internal::ComTaskPool::RunTask(0, 2u, v10, 0, *v11, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v14);
    lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_(&v15);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
        (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v20);
  return (unsigned int)v9;
}
