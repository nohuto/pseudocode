/*
 * XREFs of UninitializeSyncStatusCache @ 0x180083B20
 * Callers:
 *     SHDesktopMessageLoop @ 0x180083A20 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  byte_1805F12A0 = 1;
  if ( qword_1805F1E30 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_1805F1E30 + 8) + 48LL))(qword_1805F1E30 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1805F1E30 + 16LL))(qword_1805F1E30);
    qword_1805F1E30 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v0, (__int64)&Shell32_SyncIntegration_Manager_Release);
}
