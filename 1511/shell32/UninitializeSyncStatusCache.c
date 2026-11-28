/*
 * XREFs of UninitializeSyncStatusCache @ 0x18006CBD0
 * Callers:
 *     SHDesktopMessageLoop @ 0x18006B0F0 (SHDesktopMessageLoop.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void UninitializeSyncStatusCache()
{
  CCritSecDelayInitBase::Enter(&Parameter);
  byte_18070ABA8 = 1;
  if ( qword_18070A8D0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_18070A8D0 + 8) + 48LL))(qword_18070A8D0 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18070A8D0 + 16LL))(qword_18070A8D0);
    qword_18070A8D0 = 0LL;
  }
  LeaveCriticalSection(&Parameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SyncIntegration_Manager_Release);
}
