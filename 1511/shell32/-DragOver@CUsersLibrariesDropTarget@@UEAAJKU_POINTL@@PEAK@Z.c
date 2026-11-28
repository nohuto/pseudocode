/*
 * XREFs of ?DragOver@CUsersLibrariesDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1802D1E60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::DragOver(
        CUsersLibrariesDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  __int64 result; // rax

  if ( *((_QWORD *)this + 11) )
  {
    *a4 &= 3u;
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 11) + 32LL))(
               *((_QWORD *)this + 11),
               a2,
               a3,
               a4);
    if ( (int)result < 0 )
      return result;
    *((_DWORD *)this + 16) = *a4;
  }
  *((_DWORD *)this + 12) = a2;
  if ( a4 )
    *a4 = *((_DWORD *)this + 16);
  return 0LL;
}
