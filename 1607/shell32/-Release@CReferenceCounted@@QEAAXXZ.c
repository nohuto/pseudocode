/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x18007F3A4
 * Callers:
 *     _GetVolumeInformationWithTimeout @ 0x180013F00 (_GetVolumeInformationWithTimeout.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x18007F1A0 (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x18007F27C (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     _CallWithTimeoutThreadProc @ 0x18007F330 (_CallWithTimeoutThreadProc.c)
 * Callees:
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x180014070 (--_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z.c)
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  CGetVolumeNameForVolumeMountPointParams *(__fastcall *v1)(CGetVolumeNameForVolumeMountPointParams *, char); // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 && this )
  {
    v1 = **(CGetVolumeNameForVolumeMountPointParams *(__fastcall ***)(CGetVolumeNameForVolumeMountPointParams *, char))this;
    if ( v1 == CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor' )
      CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(this, 1);
    else
      v1(this, 1);
  }
}
