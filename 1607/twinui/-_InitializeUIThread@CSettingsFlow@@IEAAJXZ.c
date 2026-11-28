/*
 * XREFs of ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x180165C1C
 * Callers:
 *     ?PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ @ 0x180165D00 (-PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ.c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1804C7730 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall CSettingsFlow::_InitializeUIThread(CSettingsFlow *this)
{
  signed int result; // eax

  if ( !*((_QWORD *)this + 12) )
    *((_QWORD *)this + 12) = CreateEventW(0LL, 1, 0, 0LL);
  if ( *((_QWORD *)this + 12) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( SHCreateThread(s_RunThread, this, 8u, (LPTHREAD_START_ROUTINE)s_InitThread) )
      return *((_QWORD *)this + 11) == 0LL ? 0x80004005 : 0;
    result = ResultFromKnownLastError();
    if ( result >= 0 )
      return *((_QWORD *)this + 11) == 0LL ? 0x80004005 : 0;
  }
  return result;
}
