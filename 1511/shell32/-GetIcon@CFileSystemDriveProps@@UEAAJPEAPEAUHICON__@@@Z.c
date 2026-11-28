/*
 * XREFs of ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x1802C7820
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetImageLists @ 0x180070E80 (Shell_GetImageLists.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ImageList_GetIcon @ 0x180564C54 (ImageList_GetIcon.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetIcon(CFileSystemDriveProps *this, HICON *a2)
{
  int v3; // edi
  struct _IMAGELIST *v4; // rbx
  int CachedImageIndexW; // eax
  HIMAGELIST phiml; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszIconPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)this + 2) + 200LL))(
         *((_QWORD *)this + 2),
         pszIconPath,
         260LL);
  if ( v3 )
  {
    phiml = 0LL;
    Shell_GetImageLists(&phiml, 0LL);
    v4 = phiml;
    if ( phiml )
    {
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v3, 0);
      *a2 = ImageList_GetIcon(v4, CachedImageIndexW, 0);
    }
  }
  return *a2 == 0LL ? 0x80004005 : 0;
}
