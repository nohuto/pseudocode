/*
 * XREFs of _CallWithTimeoutThreadProc @ 0x1800B85A0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800B860C (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ @ 0x1800B8700 (-Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallWithTimeoutThreadProc(HANDLE *a1)
{
  __int64 (__fastcall *v2)(CGetVolumeNameForVolumeMountPointParams *__hidden); // rax
  __int64 v3; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_Timeout_CallwithTimeoutThread_Start);
  v2 = (__int64 (__fastcall *)(CGetVolumeNameForVolumeMountPointParams *__hidden))*((_QWORD *)*a1 + 2);
  if ( v2 == CGetVolumeNameForVolumeMountPointParams::Call )
    CGetVolumeNameForVolumeMountPointParams::Call((CGetVolumeNameForVolumeMountPointParams *)a1);
  else
    v2((CGetVolumeNameForVolumeMountPointParams *)a1);
  if ( !SetEvent(a1[2]) )
    ResultFromKnownLastError();
  CReferenceCounted::Release((CReferenceCounted *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_Timeout_CallwithTimeoutThread_Stop);
  return 0LL;
}
