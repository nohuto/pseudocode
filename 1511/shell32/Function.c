/*
 * XREFs of Function @ 0x18014AC50
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x18014ACC8 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ @ 0x18014AD60 (-Call@CGetVolumeNameForVolumeMountPointParams@@UEAAJXZ.c)
 */

__int64 __fastcall Function(HANDLE *a1)
{
  __int64 (__fastcall *v2)(CGetVolumeNameForVolumeMountPointParams *__hidden); // rdi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Timeout_CallwithTimeoutThread_Start);
  v2 = (__int64 (__fastcall *)(CGetVolumeNameForVolumeMountPointParams *__hidden))*((_QWORD *)*a1 + 2);
  if ( v2 == CGetVolumeNameForVolumeMountPointParams::Call )
    CGetVolumeNameForVolumeMountPointParams::Call((CGetVolumeNameForVolumeMountPointParams *)a1);
  else
    v2((CGetVolumeNameForVolumeMountPointParams *)a1);
  if ( !SetEvent(a1[2]) )
    ResultFromKnownLastError();
  CReferenceCounted::Release((CReferenceCounted *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Timeout_CallwithTimeoutThread_Stop);
  return 0LL;
}
