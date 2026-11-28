/*
 * XREFs of ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x18043BC70
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1801716F8 (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x180173768 (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180174278 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180174AC0 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x180175454 (-ResourceName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180176928 (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::GetResourceDisplayName(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _HIDDENITEMID *a3,
        unsigned int a4,
        int *a5)
{
  __int64 v6; // r13
  int DesktopIniForItem; // ebx
  const struct IDFOLDER *v10; // rax
  const struct _ITEMIDLIST_RELATIVE *v11; // rdi
  CFSFolder *v12; // rsi
  __int64 v13; // rbx
  const unsigned __int16 *v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // r8d
  const unsigned __int16 *v17; // rax
  int v18; // eax
  char *v19; // r8
  LPWSTR ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  struct ICachedPrivateProfile *v22; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v23[1184]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)a3 = 0;
  v6 = a4;
  DesktopIniForItem = -2147024809;
  v10 = CFSFolder::_IsValidID(this, a2, a3);
  v11 = v10;
  if ( v10 )
  {
    ppwsz = 0LL;
    if ( (unsigned int)IsSystemFolder(v10) )
    {
      DesktopIniForItem = CFSFolder::_GetDesktopIniForItem((CFSFolder *)((char *)this - 88), v11, &v22);
      if ( DesktopIniForItem < 0 )
        return (unsigned int)DesktopIniForItem;
      DesktopIniForItem = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const wchar_t *, const WCHAR *, _QWORD, _DWORD, LPWSTR *))(*(_QWORD *)v22 + 48LL))(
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
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v23, v12, a2, v11);
        v13 = *(_QWORD *)v22;
        v14 = CFileSysItemString::FSName((CFileSysItemString *)v23);
        DesktopIniForItem = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const wchar_t *, const unsigned __int16 *, _QWORD, _DWORD, LPWSTR *))(v13 + 48))(
                              v22,
                              L"LocalizedFileNames",
                              v14,
                              0LL,
                              0,
                              &ppwsz);
        (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      else
      {
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v23, v12, a2, v11);
        v17 = CFileSysItemString::ResourceName((CFileSysItemString *)v23, v15, v16);
        if ( v17 && *v17 )
          DesktopIniForItem = SHStrDupW(v17, &ppwsz);
      }
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v23);
    }
    if ( DesktopIniForItem >= 0 && ppwsz )
    {
      v18 = PathParseIconLocationW(ppwsz);
      v19 = (char *)ppwsz;
      *a5 = -v18;
      if ( *(_WORD *)v19 == 64 )
        v19 += 2;
      DesktopIniForItem = StringCchCopyW((char *)a3, v6, v19);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)DesktopIniForItem;
}
