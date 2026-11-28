/*
 * XREFs of ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x1800396EC
 * Callers:
 *     ??$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x180039800 (--$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$WrapWithTask@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Z @ 0x18003987C (--$WrapWithTask@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_4bd34def60fc0d95429f025c90b410ea_::__lambda_4bd34def60fc0d95429f025c90b410ea_ @ 0x180039A00 (_lambda_4bd34def60fc0d95429f025c90b410ea_--__lambda_4bd34def60fc0d95429f025c90b410ea_.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop,IVirtualDesktop>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  int CallbackArray; // eax
  int v9; // ebx
  unsigned int v10; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14[2]; // [rsp+20h] [rbp-40h]
  _BYTE v15[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  struct IObjectArray *v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IObjectArray *v22; // [rsp+90h] [rbp+30h] BYREF
  __int64 *v23; // [rsp+A0h] [rbp+40h]
  __int64 *v24; // [rsp+A8h] [rbp+48h]

  v24 = a4;
  v23 = a3;
  v16 = -2LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
  CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(a1 + 48), &v22);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v12 = (unsigned int)CallbackArray;
    v13 = 93LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)v12,
      v14[0]);
    goto LABEL_3;
  }
  v17 = a2;
  v18 = v22;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
  v19 = *a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
  v20 = *a4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
  v10 = *(_DWORD *)(a1 + 96);
  *(_QWORD *)v14 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_4bd34def60fc0d95429f025c90b410ea_>(
                                v15,
                                &v17);
  v9 = Windows::Internal::ComTaskPool::RunTask(0LL, 2LL, v10, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v15);
  lambda_4bd34def60fc0d95429f025c90b410ea_::__lambda_4bd34def60fc0d95429f025c90b410ea_(&v17);
  if ( v9 < 0 )
  {
    v12 = (unsigned int)v9;
    v13 = 109LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a3);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a4);
  return (unsigned int)v9;
}
