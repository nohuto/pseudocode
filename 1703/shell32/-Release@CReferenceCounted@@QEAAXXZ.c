/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800B860C
 * Callers:
 *     _GetVolumeInformationWithTimeout @ 0x1800191DC (_GetVolumeInformationWithTimeout.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800B8414 (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800B84E8 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     _CallWithTimeoutThreadProc @ 0x1800B85A0 (_CallWithTimeoutThreadProc.c)
 * Callees:
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x180019340 (--_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z.c)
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
