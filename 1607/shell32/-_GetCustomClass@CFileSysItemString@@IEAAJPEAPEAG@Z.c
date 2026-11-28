/*
 * XREFs of ?_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z @ 0x180175BE0
 * Callers:
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180175A70 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     GetFolderString @ 0x18008D900 (GetFolderString.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180173504 (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180174278 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180176928 (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileSysItemString::_GetCustomClass(CFSFolder **this, unsigned __int16 **a2)
{
  int DesktopIniForItem; // ebx
  void *v6; // [rsp+30h] [rbp-238h] BYREF
  struct ICachedPrivateProfile *v7; // [rsp+38h] [rbp-230h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( !(unsigned int)IsSystemFolder(this[73]) || (unsigned int)CFSFolder::_IsNetFolder(this[72]) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    DesktopIniForItem = CFSFolder::_GetDesktopIniForItem(this[72], this[75], &v7);
    if ( DesktopIniForItem >= 0 )
    {
      if ( (unsigned int)GetFolderString((__int64)v7, (__int64)L".ShellClassInfo", (__int64)L"DirectoryClass", psz, 260) )
      {
        DesktopIniForItem = AssocElemCreateForClass(
                              &CLSID_AssocProgidElement,
                              psz,
                              &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                              &v6);
        if ( DesktopIniForItem >= 0 )
        {
          DesktopIniForItem = (*(__int64 (__fastcall **)(void *, __int64, const wchar_t *))(*(_QWORD *)v6 + 48LL))(
                                v6,
                                17760256LL,
                                L"CanUseForDirectory");
          if ( DesktopIniForItem >= 0 )
            DesktopIniForItem = SHStrDupW(psz, a2);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
      else
      {
        DesktopIniForItem = -2147467259;
      }
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)DesktopIniForItem;
}
