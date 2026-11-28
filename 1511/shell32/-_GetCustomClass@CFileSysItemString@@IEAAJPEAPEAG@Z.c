/*
 * XREFs of ?_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z @ 0x180461724
 * Callers:
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180460F00 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     GetFolderString @ 0x180057FD8 (GetFolderString.c)
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x18021B12C (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180421DBC (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180426B94 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 */

__int64 __fastcall CFileSysItemString::_GetCustomClass(CFSFolder **this, unsigned __int16 **a2)
{
  int DesktopIniForItem; // esi
  struct ICachedPrivateProfile *v6; // [rsp+30h] [rbp-248h] BYREF
  __int64 v7; // [rsp+38h] [rbp-240h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-238h] BYREF

  *a2 = 0LL;
  if ( !(unsigned int)IsSystemFolder(this[73]) || (unsigned int)CFSFolder::_IsNetFolder(this[72]) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    DesktopIniForItem = CFSFolder::_GetDesktopIniForItem(this[72], this[75], &v6);
    if ( DesktopIniForItem >= 0 )
    {
      if ( (unsigned int)GetFolderString((__int64)v6, (__int64)L".ShellClassInfo", (__int64)L"DirectoryClass", psz, 260) )
      {
        DesktopIniForItem = AssocElemCreateForClass(
                              (__int64)&CLSID_AssocProgidElement,
                              psz,
                              (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                              &v7);
        if ( DesktopIniForItem >= 0 )
        {
          DesktopIniForItem = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(
                                v7,
                                17760256LL,
                                L"CanUseForDirectory");
          if ( DesktopIniForItem >= 0 )
            DesktopIniForItem = SHStrDupW(psz, a2);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      else
      {
        DesktopIniForItem = -2147467259;
      }
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)DesktopIniForItem;
}
