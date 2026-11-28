/*
 * XREFs of _CallWithTimeoutThreadProc @ 0x18007F330
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x18007F3A4 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ @ 0x18007F4A0 (-Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallWithTimeoutThreadProc(HANDLE *a1)
{
  __int64 (__fastcall *v2)(CGetVolumeNameForVolumeMountPointParams *__hidden); // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_Timeout_CallwithTimeoutThread_Start);
  v2 = (__int64 (__fastcall *)(CGetVolumeNameForVolumeMountPointParams *__hidden))*((_QWORD *)*a1 + 2);
  if ( v2 == CGetVolumeNameForVolumeMountPointParams::Call )
    CGetVolumeNameForVolumeMountPointParams::Call((CGetVolumeNameForVolumeMountPointParams *)a1);
  else
    v2((CGetVolumeNameForVolumeMountPointParams *)a1);
  if ( !SetEvent(a1[2]) )
    ResultFromKnownLastError(v3);
  CReferenceCounted::Release((CReferenceCounted *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &ShellTask_Timeout_CallwithTimeoutThread_Stop);
  return 0LL;
}
