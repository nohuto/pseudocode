/*
 * XREFs of UninitializeSyncStatusCache @ 0x180099DB8
 * Callers:
 *     SHDesktopMessageLoop @ 0x180099C70 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void UninitializeSyncStatusCache()
{
  __int64 v0; // rcx

  CCritSecDelayInitBase::Enter(&Parameter);
  byte_1805EE050 = 1;
  if ( qword_1805EEBF0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_1805EEBF0 + 8) + 48LL))(qword_1805EEBF0 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1805EEBF0 + 16LL))(qword_1805EEBF0);
    qword_1805EEBF0 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v0, &Shell32_SyncIntegration_Manager_Release);
}
