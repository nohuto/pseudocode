/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18000AED0
 * Callers:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18000AC10 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000ACD0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ @ 0x18034FD50 (-v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ.c)
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x18000AF64 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180073080 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall TaskbarHelpers::GetTrayWindowForMonitor(
        IUnknown *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  HWND TrayWindowForMonitor; // rbx
  __int64 (__fastcall *v4)(CImmersiveMonitor *__hidden, HMONITOR *); // rax
  int Handle; // eax
  HMONITOR v6; // rdx
  void *v7; // rcx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF
  HMONITOR v10; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  IUnknown_QueryService(
    this,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &ppvOut);
  TrayWindowForMonitor = 0LL;
  if ( ppvOut )
  {
    v4 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, HMONITOR *))(*(_QWORD *)ppvOut + 40LL);
    if ( v4 == CImmersiveMonitor::GetHandle )
      Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)ppvOut, &v10);
    else
      Handle = v4((CImmersiveMonitor *)ppvOut, &v10);
    if ( Handle >= 0 )
      TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor((TaskbarHelpers *)v10, v6);
    v7 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return TrayWindowForMonitor;
}
