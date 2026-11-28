/*
 * XREFs of ??$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z @ 0x18054B338
 * Callers:
 *     ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18054B670 (-VirtualDesktopCreated@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_ea3e2324cb69334d5f10e9c06bb422bf_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_ea3e2324cb69334d5f10e9c06bb422bf_@@@Z @ 0x18054B2EC (--$WrapWithTask@V_lambda_ea3e2324cb69334d5f10e9c06bb422bf_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_ea3e2324cb69334d5f10e9c06bb422bf_::__lambda_ea3e2324cb69334d5f10e9c06bb422bf_ @ 0x18054B474 (_lambda_ea3e2324cb69334d5f10e9c06bb422bf_--__lambda_ea3e2324cb69334d5f10e9c06bb422bf_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop>(__int64 a1, char *a2, __int64 *a3)
{
  int CallbackArray; // eax
  HRESULT v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 *v10; // rax
  __int64 (__fastcall *v12)(__int64); // [rsp+38h] [rbp-18h] BYREF
  struct IObjectArray *v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IObjectArray *v16; // [rsp+70h] [rbp+20h] BYREF
  char *v17; // [rsp+78h] [rbp+28h] BYREF
  __int64 *v18; // [rsp+80h] [rbp+30h]

  v18 = a3;
  v17 = a2;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v16);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 48), &v16);
  v6 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v7 = (unsigned int)CallbackArray;
    v8 = 93LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)v7);
    goto LABEL_6;
  }
  v12 =  IVirtualDesktopNotification::`vcall'{24,{flat}};
  v13 = v16;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
  v14 = *a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
  v9 = *(_DWORD *)(a1 + 96);
  v10 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_ea3e2324cb69334d5f10e9c06bb422bf_>(&v17, &v12);
  v6 = Windows::Internal::ComTaskPool::RunTask(0, 2u, v9, 0, *v10, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v17);
  lambda_ea3e2324cb69334d5f10e9c06bb422bf_::__lambda_ea3e2324cb69334d5f10e9c06bb422bf_(&v12);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 109LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v16);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a3);
  return (unsigned int)v6;
}
