/*
 * XREFs of ?GetFolderFlags@CFSFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x180057680
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolderViewCB::GetFolderFlags(CFSFolderViewCB *this, enum FOLDERFLAGS *a2, enum FOLDERFLAGS *a3)
{
  __int64 result; // rax
  enum FOLDERFLAGS v6; // ecx
  int v7; // [rsp+20h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(*((_QWORD *)this + 8) + 312LL) + 104LL))(
             *((_QWORD *)this + 8) + 312LL,
             &v7);
  if ( (int)result >= 0 )
  {
    v6 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
    if ( !v7 )
      v6 = FWF_USESEARCHFOLDER;
    *a2 = v6;
    *a3 = v6;
  }
  return result;
}
