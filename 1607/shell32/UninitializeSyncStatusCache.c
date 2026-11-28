/*
 * XREFs of UninitializeSyncStatusCache @ 0x180089FE0
 * Callers:
 *     SHDesktopMessageLoop @ 0x180089E90 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx

  CCritSecDelayInitBase::Enter(&Parameter);
  byte_1806BCB10 = 1;
  if ( qword_1806BD6B0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_1806BD6B0 + 8) + 48LL))(qword_1806BD6B0 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806BD6B0 + 16LL))(qword_1806BD6B0);
    qword_1806BD6B0 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v0, &Shell32_SyncIntegration_Manager_Release);
}
