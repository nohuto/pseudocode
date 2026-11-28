/*
 * XREFs of ??_GCAsyncLoadResult@CWinRTAppIconLoader@@UEAAPEAXI@Z @ 0x180061E40
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIIconLoaderNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D4F8 (-InternalRelease@-$ComPtr@UIIconLoaderNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IconLoaded@?$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@UEAAXPEAUHBITMAP__@@@Z @ 0x180061F20 (-IconLoaded@-$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@UEA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CWinRTAppIconLoader::CAsyncLoadResult *__fastcall CWinRTAppIconLoader::CAsyncLoadResult::`scalar deleting destructor'(
        CWinRTAppIconLoader::CAsyncLoadResult *this,
        char a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdx
  void (__fastcall *v6)(__int64, __int64); // rax

  *(_QWORD *)this = &CWinRTAppIconLoader::CAsyncLoadResult::`vftable';
  v3 = *((_QWORD *)this + 3);
  v5 = *((_QWORD *)this + 2);
  v6 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v6 == (char *)CIconLoadingNotificationCallback<_lambda_8cce02408d39d0bdefcc86d4d86af630_>::IconLoaded )
    CIconLoadingNotificationCallback<_lambda_8cce02408d39d0bdefcc86d4d86af630_>::IconLoaded(v3, v5);
  else
    v6(v3, v5);
  Microsoft::WRL::ComPtr<IIconLoaderNotifications>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
