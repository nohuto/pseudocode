/*
 * XREFs of ?SetDriveLabel@CMountPoint@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037BC10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMountPoint::SetDriveLabel(CMountPoint *this, HWND a2, const unsigned __int16 *a3)
{
  return (*(__int64 (__fastcall **)(CMountPoint *, HWND, const unsigned __int16 *))(*(_QWORD *)this + 128LL))(
           this,
           a2,
           a3);
}
