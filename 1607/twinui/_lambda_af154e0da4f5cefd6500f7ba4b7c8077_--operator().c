/*
 * XREFs of _lambda_af154e0da4f5cefd6500f7ba4b7c8077_::operator() @ 0x180106AC8
 * Callers:
 *     ??R?$CDelayedOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18006BE20 (--R-$CDelayedOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A00 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z @ 0x180098DE0 (-GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ?SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_DATA@@W4MonitorChangeOptions@@@Z @ 0x180098FD0 (-SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_D.c)
 *     ?GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800BDDA0 (-GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_af154e0da4f5cefd6500f7ba4b7c8077_::operator()(_QWORD *a1)
{
  CImmersiveApp *v2; // rbx
  __int64 (__fastcall *v3)(CImmersiveApp *, struct IApplicationFrameProxy **); // rax
  int FrameInternal; // eax
  __int64 (__fastcall *v5)(CApplicationFrameWrapper *, HWND *); // rax
  int v6; // eax
  CImmersiveMonitorManager *v7; // rbx
  int (__fastcall *v8)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // rax
  int v9; // eax
  RTL_SRWLOCK *v10; // rcx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, struct IUnknown *, __int64 *, char); // rax
  void *v13; // [rsp+60h] [rbp+20h] BYREF
  struct IApplicationFrameProxy *v14; // [rsp+68h] [rbp+28h] BYREF
  HWND hwnd; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v14 = 0LL;
  v2 = (CImmersiveApp *)a1[1];
  Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v14);
  v3 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IApplicationFrameProxy **))(*(_QWORD *)v2 + 496LL);
  if ( v3 == CImmersiveApp::GetFrameInternal )
    FrameInternal = CImmersiveApp::GetFrameInternal(v2, &v14);
  else
    FrameInternal = v3(v2, &v14);
  if ( FrameInternal >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, HWND *))(*(_QWORD *)v14 + 24LL);
    v6 = v5 == CApplicationFrameWrapper::GetFrameWindow
       ? CApplicationFrameWrapper::GetFrameWindow(v14, &hwnd)
       : v5(v14, &hwnd);
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      v7 = *(CImmersiveMonitorManager **)(*a1 + 496LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v8 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v7 + 88LL);
      if ( v8 == CImmersiveMonitorManager::QueryServiceFromWindow )
        v9 = CImmersiveMonitorManager::QueryServiceFromWindow(
               v7,
               hwnd,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v13);
      else
        v9 = v8(v7, hwnd, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v13);
      if ( v9 >= 0 )
      {
        v16 = *(unsigned int *)(*a1 + 752LL);
        v10 = (RTL_SRWLOCK *)a1[1];
        v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IUnknown *, __int64 *, char))*((_QWORD *)v10->Ptr + 57);
        if ( v11 == CImmersiveApp::SetMonitorInternal )
          CImmersiveApp::SetMonitorInternal(v10, (struct IUnknown *)v13, &v16, 0);
        else
          v11(v10, (struct IUnknown *)v13, &v16, 0);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v14);
}
