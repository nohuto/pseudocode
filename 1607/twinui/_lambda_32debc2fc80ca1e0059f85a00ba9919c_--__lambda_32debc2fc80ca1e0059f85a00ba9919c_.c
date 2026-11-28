/*
 * XREFs of _lambda_32debc2fc80ca1e0059f85a00ba9919c_::__lambda_32debc2fc80ca1e0059f85a00ba9919c_ @ 0x180295C04
 * Callers:
 *     ?_ScheduleDesktopVisibilityNotification@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N@Z @ 0x1800B7298 (-_ScheduleDesktopVisibilityNotification@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N@Z.c)
 *     _CImmersiveMode::_ScheduleDesktopVisibilityNotification_::_1_::dtor$2 @ 0x1801F1F00 (_CImmersiveMode--_ScheduleDesktopVisibilityNotification_--_1_--dtor$2.c)
 *     ??_G?$CTaskWrapper@V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180296070 (--_G-$CTaskWrapper@V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_32debc2fc80ca1e0059f85a00ba9919c_::__lambda_32debc2fc80ca1e0059f85a00ba9919c_(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[3];
  if ( v2 )
  {
    a1[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
