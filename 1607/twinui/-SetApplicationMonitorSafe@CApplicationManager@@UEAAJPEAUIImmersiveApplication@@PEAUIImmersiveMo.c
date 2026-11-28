/*
 * XREFs of ?SetApplicationMonitorSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@W4__MIDL___MIDL_itf_shpriv_core_0000_0017_0002@@@Z @ 0x18007C110
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3570 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_DATA@@W4MonitorChangeOptions@@@Z @ 0x180098FD0 (-SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_D.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::SetApplicationMonitorSafe(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 a3,
        int a4)
{
  __int64 v7; // r9
  void (__fastcall *v8)(__int64, __int64, int *, __int64); // rax
  __int64 v9; // rcx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+5Ch] [rbp+14h]

  v11 = 0LL;
  (**a2)(a2, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v11);
  v12 = *(_DWORD *)(a1 + 544);
  v13 = 0;
  v7 = (a4 == 1) | 2u;
  v8 = *(void (__fastcall **)(__int64, __int64, int *, __int64))(*(_QWORD *)v11 + 456LL);
  if ( (char *)v8 == (char *)CImmersiveApp::SetMonitorInternal )
    CImmersiveApp::SetMonitorInternal(v11, a3, &v12, v7);
  else
    v8(v11, a3, &v12, v7);
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
