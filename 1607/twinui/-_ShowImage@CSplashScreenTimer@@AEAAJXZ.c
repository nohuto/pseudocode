/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x18002B890
 * Callers:
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18002BA1C (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?ForceShow@CSplashScreenTimer@@UEAAJXZ @ 0x18051C230 (-ForceShow@CSplashScreenTimer@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenTimer::_ShowImage(CSplashScreenTimer *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx

  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  return v2;
}
