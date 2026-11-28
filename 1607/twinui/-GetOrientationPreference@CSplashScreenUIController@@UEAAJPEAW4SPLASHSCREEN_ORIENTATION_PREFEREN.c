/*
 * XREFs of ?GetOrientationPreference@CSplashScreenUIController@@UEAAJPEAW4SPLASHSCREEN_ORIENTATION_PREFERENCE@@@Z @ 0x18051BDC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenUIController::GetOrientationPreference(
        CSplashScreenUIController *this,
        enum SPLASHSCREEN_ORIENTATION_PREFERENCE *a2)
{
  *(_DWORD *)a2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
  return 0LL;
}
