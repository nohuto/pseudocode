/*
 * XREFs of ?SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000E3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000E1D0 (-SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_.c)
 *     ?QueryServiceFromPoint@CImmersiveMonitorManager@@EEAAJPEBUtagPOINT@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074970 (-QueryServiceFromPoint@CImmersiveMonitorManager@@EEAAJPEBUtagPOINT@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::SwitchToDesktop(int **a1, const struct tagPOINT *a2, unsigned int a3)
{
  CImmersiveMonitorManager *v6; // rsi
  __int64 (__usercall *v7)@<rax>(CImmersiveMonitorManager *__hidden@<rcx>, const struct tagPOINT *@<rdx>, const struct _GUID *@<r8>, const struct _GUID *@<r9>, void **); // rax
  __int64 (__fastcall *v8)(int **, __int64, int); // rax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( a2 )
  {
    v6 = (CImmersiveMonitorManager *)a1[47];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v7 = *(__int64 (__usercall **)@<rax>(CImmersiveMonitorManager *__hidden@<rcx>, const struct tagPOINT *@<rdx>, const struct _GUID *@<r8>, const struct _GUID *@<r9>, void **))(*(_QWORD *)v6 + 96LL);
    if ( v7 == CImmersiveMonitorManager::QueryServiceFromPoint )
      CImmersiveMonitorManager::QueryServiceFromPoint(
        v6,
        a2,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        &v12);
    else
      ((void (__fastcall *)(CImmersiveMonitorManager *, const struct tagPOINT *, GUID *, GUID *, void **))v7)(
        v6,
        a2,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        &v12);
  }
  v8 = (__int64 (__fastcall *)(int **, __int64, int))*((_QWORD *)*a1 + 12);
  if ( v8 == CApplicationManager::SwitchToDesktopOnMonitor )
    v9 = CApplicationManager::SwitchToDesktopOnMonitor(a1, (__int64)v12, a3);
  else
    v9 = v8(a1, (__int64)v12, a3);
  v10 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v10;
}
