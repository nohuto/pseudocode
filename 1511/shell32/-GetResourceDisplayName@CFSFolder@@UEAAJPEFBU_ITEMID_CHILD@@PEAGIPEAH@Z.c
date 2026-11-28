/*
 * XREFs of ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x180420FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180421DBC (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x180426AEC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180426B94 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x18042C46C (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 *     ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x180460A08 (-ResourceName@CFileSysItemString@@QEAAPEBGXZ.c)
 */

__int64 __fastcall CFSFolder::GetResourceDisplayName(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        char *a3,
        unsigned int a4,
        int *a5)
{
  __int64 v6; // r13
  int DesktopIniForItem; // esi
  const struct IDFOLDER *v10; // rax
  const struct _ITEMIDLIST_RELATIVE *v11; // rbx
  CFSFolder *v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // r9d
  const unsigned __int16 *v17; // rax
  const WCHAR *v18; // rax
  int v19; // eax
  char *v20; // r8
  struct ICachedPrivateProfile *v22; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v24[1184]; // [rsp+40h] [rbp-C0h] BYREF

  *(_WORD *)a3 = 0;
  v6 = a4;
  DesktopIniForItem = -2147024809;
  v10 = (const struct IDFOLDER *)CFSFolder::_IsValidID(this, a2);
  v11 = v10;
  if ( v10 )
  {
    ppwsz = 0LL;
    if ( (unsigned int)IsSystemFolder(v10) )
    {
      DesktopIniForItem = CFSFolder::_GetDesktopIniForItem((CFSFolder *)((char *)this - 88), v11, &v22);
      if ( DesktopIniForItem < 0 )
        return (unsigned int)DesktopIniForItem;
      DesktopIniForItem = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const char *, const WCHAR *, _QWORD, _DWORD, LPWSTR *))(*(_QWORD *)v22 + 48LL))(
                            v22,
                            L".ShellClassInfo",
                            L"LocalizedResourceName",
                            0LL,
                            0,
                            &ppwsz);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    else
    {
      v12 = (CFSFolder *)((char *)this - 88);
      if ( (unsigned int)CFSFolder::_ShouldCheckDesktopIni(v12) )
      {
        DesktopIniForItem = CFSFolder::_GetDesktopIni(v12, &v22);
        if ( DesktopIniForItem < 0 )
          return (unsigned int)DesktopIniForItem;
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v24, v12, a2, v11);
        v13 = *(_QWORD *)v22;
        v17 = CFileSysItemString::FSName((CFileSysItemString *)v24, v14, v15, v16);
        DesktopIniForItem = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const wchar_t *, const unsigned __int16 *, _QWORD, _DWORD, LPWSTR *))(v13 + 48))(
                              v22,
                              L"LocalizedFileNames",
                              v17,
                              0LL,
                              0,
                              &ppwsz);
        (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      else
      {
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v24, v12, a2, v11);
        v18 = CFileSysItemString::ResourceName((CFileSysItemString *)v24);
        if ( v18 && *v18 )
          DesktopIniForItem = SHStrDupW(v18, &ppwsz);
      }
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v24);
    }
    if ( DesktopIniForItem >= 0 && ppwsz )
    {
      v19 = PathParseIconLocationW(ppwsz);
      v20 = (char *)ppwsz;
      *a5 = -v19;
      if ( *(_WORD *)v20 == 64 )
        v20 += 2;
      DesktopIniForItem = StringCchCopyW(a3, v6, v20);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)DesktopIniForItem;
}
