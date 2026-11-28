/*
 * XREFs of ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z @ 0x18037BAF0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??_GEjectParams@@QEAAPEAXI@Z @ 0x18037935C (--_GEjectParams@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMtPtLocal::_EjectThreadProc(CMountPoint **a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_MountPointLocal_EjectThread_Start);
  (*(void (__fastcall **)(CMountPoint *, CMountPoint *))(*(_QWORD *)*a1 + 264LL))(*a1, a1[1]);
  EjectParams::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_MountPointLocal_EjectThread_Stop);
  return 0LL;
}
