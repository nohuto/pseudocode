/*
 * XREFs of ?_ScheduleInteractiveNotificationForApps@CImmersiveWindowManager@@AEAAXPEAUIImmersiveApplicationArray@@W4WINDOW_PRESENTED_OVERRIDE@@@Z @ 0x180295874
 * Callers:
 *     ?Set@CImmersiveWindowManager@@UEAAXW4WINDOW_PRESENTED_OVERRIDE@@W4SESSION_IDLE_STATE@@PEAUIImmersiveMonitor@@@Z @ 0x18016BAE0 (-Set@CImmersiveWindowManager@@UEAAXW4WINDOW_PRESENTED_OVERRIDE@@W4SESSION_IDLE_STATE@@PEAUIImmer.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18019C128 (-InternalRelease@-$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WrapWithTask@V_lambda_497cdd3be1990e13318bbe793e150545_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_497cdd3be1990e13318bbe793e150545_@@@Z @ 0x180294CE4 (--$WrapWithTask@V_lambda_497cdd3be1990e13318bbe793e150545_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _lambda_497cdd3be1990e13318bbe793e150545_::__lambda_497cdd3be1990e13318bbe793e150545_ @ 0x180294D30 (_lambda_497cdd3be1990e13318bbe793e150545_--__lambda_497cdd3be1990e13318bbe793e150545_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveWindowManager::_ScheduleInteractiveNotificationForApps(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned int Ptr; // ebx
  __int64 *v8; // rax
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  char *v11[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  CEnumerableObjectCollection *v13; // [rsp+50h] [rbp-10h] BYREF
  int v14; // [rsp+58h] [rbp-8h]
  CEnumerableObjectCollection *v15; // [rsp+80h] [rbp+20h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  v11[1] = (char *)-2LL;
  v16 = 0LL;
  v5 = *(_QWORD *)(a1 + 208);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( (*(int (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
         v5,
         &SID_ImmersiveApplicationListeners,
         &GUID_747669b9_e53c_46ce_b0d5_6629c216fafc,
         &v16) >= 0 )
  {
    v15 = 0LL;
    v6 = v16;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
    if ( (*(int (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v6 + 24LL))(v6, &v15) >= 0 )
    {
      v10 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
      v12 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
      v13 = v15;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
      v14 = (a3 != 2) + 13;
      Ptr = (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[11].Ptr;
      v8 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_497cdd3be1990e13318bbe793e150545_>(
             (__int64 *)v11,
             (__int64)&v12);
      Windows::Internal::ComTaskPool::RunTask(3u, 2u, Ptr, 0, *v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v11);
      lambda_497cdd3be1990e13318bbe793e150545_::__lambda_497cdd3be1990e13318bbe793e150545_((__int64)&v12);
      Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
}
