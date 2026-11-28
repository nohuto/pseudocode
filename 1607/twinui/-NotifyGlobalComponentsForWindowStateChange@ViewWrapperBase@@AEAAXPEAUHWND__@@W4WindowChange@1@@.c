/*
 * XREFs of ?NotifyGlobalComponentsForWindowStateChange@ViewWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@Z @ 0x18011E934
 * Callers:
 *     ?ViewDestroyed@ViewWrapperBase@@UEAAXXZ @ 0x18011CA30 (-ViewDestroyed@ViewWrapperBase@@UEAAXXZ.c)
 *     ?WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z @ 0x18011CC90 (-WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z.c)
 *     ?WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x18011CEA0 (-WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z.c)
 *     ?PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ @ 0x18011E768 (-PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?v_GetDesiredNavigationLevel@UAPViewWrapper@@EEAA?AW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@XZ @ 0x1801268A0 (-v_GetDesiredNavigationLevel@UAPViewWrapper@@EEAA-AW4NavigationLevel@ViewManagerInterop@Desktop@.c)
 *     ??$WrapWithTask@V_lambda_45c40d564e7718ae378160cff53e582b_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_45c40d564e7718ae378160cff53e582b_@@@Z @ 0x18017C21C (--$WrapWithTask@V_lambda_45c40d564e7718ae378160cff53e582b_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_UNKNOWN **__fastcall ViewWrapperBase::NotifyGlobalComponentsForWindowStateChange(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 (__fastcall *v7)(__int64); // rax
  int DesiredNavigationLevel; // eax
  int v9; // ebx
  unsigned int v10; // ebx
  __int64 *v11; // rax
  char *v12; // rcx
  void (*v13)(void); // rax
  __int64 v14; // rcx
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+50h] [rbp-10h]
  int v19; // [rsp+54h] [rbp-Ch]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h] BYREF
  char *v21; // [rsp+80h] [rbp+20h] BYREF
  __int64 v22; // [rsp+98h] [rbp+38h]

  result = &retaddr;
  if ( (*(_BYTE *)(a1 + 328) & 1) == 0 )
  {
    v22 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL);
    if ( v7 == UAPViewWrapper::v_GetDesiredNavigationLevel )
      DesiredNavigationLevel = UAPViewWrapper::v_GetDesiredNavigationLevel(a1);
    else
      DesiredNavigationLevel = v7(a1);
    v9 = DesiredNavigationLevel;
    v15 = a1;
    v16 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v17 = a2;
    v18 = a3;
    v19 = v9;
    v10 = *(_DWORD *)(a1 + 152);
    v11 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_45c40d564e7718ae378160cff53e582b_>(&v21, &v15);
    Windows::Internal::ComTaskPool::RunTask(3u, 2u, v10, 0, *v11, 0LL);
    v12 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      v13 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v12,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        v13();
    }
    v14 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v22 = 0LL;
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return result;
}
