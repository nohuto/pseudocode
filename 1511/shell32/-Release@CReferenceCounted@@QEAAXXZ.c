/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x18014ACC8
 * Callers:
 *     sub_18014AAD8 @ 0x18014AAD8 (sub_18014AAD8.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x18014AB90 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     Function @ 0x18014AC50 (Function.c)
 *     sub_18037CF80 @ 0x18037CF80 (sub_18037CF80.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x18014AD20 (--_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z.c)
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  void *(__fastcall *v1)(CGetVolumeNameForVolumeMountPointParams *__hidden, unsigned int); // rdi

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 && this )
  {
    v1 = **(void *(__fastcall ***)(CGetVolumeNameForVolumeMountPointParams *__hidden, unsigned int))this;
    if ( v1 == CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor' )
      CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(this, 1u);
    else
      v1(this, 1u);
  }
}
