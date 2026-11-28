/*
 * XREFs of ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x18007F3EC
 * Callers:
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x180014070 (--_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCallWithTimeoutParams::~CCallWithTimeoutParams(CCallWithTimeoutParams *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCallWithTimeoutParams::`vftable';
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
    CloseHandle(v2);
  *(_QWORD *)this = &CReferenceCounted::`vftable';
}
