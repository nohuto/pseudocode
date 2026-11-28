/*
 * XREFs of ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18051C348
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18002B944 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18002BD5C (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_da852bd6ea30611e95b83375b8e124bd_@@@CCrashDetector@@QEAAJPEAXAEBV_lambda_da852bd6ea30611e95b83375b8e124bd_@@@Z @ 0x18051C098 (--$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_da852bd6ea30611e95b83375b8e124bd_@@@CCrashDe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_MaxLifetimeTimerFired(CSplashScreenTimer *this)
{
  HANDLE v2; // rsi
  signed int started; // ebx
  void *v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_QWORD *)this + 7) )
    return (unsigned int)CSplashScreenTimer::_Dismiss(this);
  v5 = 0LL;
  v2 = OpenEventW(0x100000u, 0, *((LPCWSTR *)this + 7));
  v5 = v2;
  started = v2 ? 0 : ResultFromKnownLastError();
  if ( started >= 0 )
  {
    v6 = *((_QWORD *)this + 8);
    v5 = 0LL;
    started = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring<_lambda_da852bd6ea30611e95b83375b8e124bd_>(
                (char *)this + 128,
                v2,
                &v6);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v5);
  if ( started < 0 )
    return (unsigned int)CSplashScreenTimer::_Dismiss(this);
  return (unsigned int)started;
}
