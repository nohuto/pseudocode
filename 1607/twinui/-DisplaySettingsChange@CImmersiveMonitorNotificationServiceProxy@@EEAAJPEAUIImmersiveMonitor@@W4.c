/*
 * XREFs of ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18041E730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_ @ 0x1801060B4 (_lambda_780f29b8d7369380de5c7a3be4b56d6e_--__lambda_780f29b8d7369380de5c7a3be4b56d6e_.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@Z @ 0x18041E2F8 (--$WrapWithTask@V_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  __int64 *v7; // rax
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  struct IObjectArray *v10; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+48h] [rbp-8h]
  struct IObjectArray *v12; // [rsp+70h] [rbp+20h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h] BYREF
  char *v14; // [rsp+88h] [rbp+38h] BYREF

  v13 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v12);
  if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 24), &v12) >= 0 )
  {
    v9 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    v10 = v12;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
    v11 = a3;
    v6 = *(_DWORD *)(a1 + 16);
    v7 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_750f124b604ae55fb2cffcbccc93b8a4_>(
           (__int64 *)&v14,
           (__int64)&v9);
    Windows::Internal::ComTaskPool::RunTask(3u, 2u, v6, 0, *v7, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v14);
    lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_((__int64)&v9);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return 0LL;
}
