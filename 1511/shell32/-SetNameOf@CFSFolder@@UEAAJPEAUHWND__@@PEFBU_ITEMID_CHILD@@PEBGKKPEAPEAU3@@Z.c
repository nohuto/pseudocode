/*
 * XREFs of ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x180423460
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetEnumMode@CFileSysItemString@@QEBA?AW4FOLDER_ENUM_MODE@@XZ @ 0x180098240 (-GetEnumMode@CFileSysItemString@@QEBA-AW4FOLDER_ENUM_MODE@@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x18021B03C (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021B580 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180280AD8 (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 *     ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x180423A70 (-ShouldShowExtension@CFileSysItemString@@UEAAHXZ.c)
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180425130 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_IsResource@@YAHPEBG@Z @ 0x18042B388 (-_IsResource@@YAHPEBG@Z.c)
 *     ?_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z @ 0x18042BD10 (-_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x18042C0D0 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x18045FC08 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 */

__int64 __fastcall CFSFolder::SetNameOf(
        CFSFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        char *a4,
        unsigned int a5,
        unsigned int a6,
        struct _ITEMID_CHILD **a7)
{
  int IDListFromName; // esi
  const struct IDFOLDER *v11; // rax
  const struct IDFOLDER *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // r9d
  const unsigned __int16 *v16; // rax
  int v17; // eax
  struct _ITEMID_CHILD *v18; // rdi
  char *ExtensionW; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rax
  const char *v24; // rax
  char *v25; // rax
  const char *v26; // rax
  const CHAR *v27; // rax
  enum FOLDER_ENUM_MODE EnumMode; // eax
  LPCVOID dwItem2; // [rsp+50h] [rbp-B0h] BYREF
  HWND hWnd; // [rsp+58h] [rbp-A8h]
  LPCVOID dwItem1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[1184]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath; // [rsp+510h] [rbp+410h] BYREF
  unsigned __int16 v35[263]; // [rsp+512h] [rbp+412h] BYREF
  WCHAR pwszDst[264]; // [rsp+720h] [rbp+620h] BYREF
  unsigned __int16 v37[264]; // [rsp+930h] [rbp+830h] BYREF

  hWnd = a2;
  IDListFromName = -2147024809;
  if ( a7 )
    *a7 = 0LL;
  v11 = (const struct IDFOLDER *)CFSFolder::_IsValidID(this, a3);
  v12 = v11;
  if ( v11 )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v33, (CFSFolder *)((char *)this - 224), a3, v11);
    pszPath = 0;
    StringCchCopyW((char *)&pszPath, 260LL, a4);
    PathRemoveBlanksW(&pszPath);
    if ( !pszPath )
    {
LABEL_40:
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v33);
      return (unsigned int)IDListFromName;
    }
    if ( a5 <= 1 )
    {
      IDListFromName = CFSFolder::_SetLocalizedDisplayName(
                         (CFSFolder *)((char *)this - 224),
                         (LPCITEMIDLIST)a3,
                         v12,
                         0,
                         &pszPath);
      if ( IDListFromName < 0 )
      {
        if ( pszPath == 64 && (unsigned int)_IsResource(v35) )
          goto LABEL_40;
      }
      else
      {
        v16 = CFileSysItemString::FSName((CFileSysItemString *)v33, v13, v14, v15);
        IDListFromName = CFSFolder::_CreateIDListFromName(
                           (CFSFolder *)((char *)this - 224),
                           v16,
                           0xFFFFFFFF,
                           1,
                           0LL,
                           (struct _ITEMID_CHILD **)&dwItem2);
        if ( IDListFromName < 0 )
          goto LABEL_18;
        v17 = CFSFolder::_CombineWithFolderIDList(
                (CFSFolder *)((char *)this - 224),
                (LPCITEMIDLIST)a3,
                (struct _ITEMIDLIST_ABSOLUTE **)dwItem1);
        v18 = (struct _ITEMID_CHILD *)dwItem2;
        if ( v17 >= 0 )
        {
          if ( (int)CFSFolder::_CombineWithFolderIDList(
                      (CFSFolder *)((char *)this - 224),
                      (LPCITEMIDLIST)dwItem2,
                      (struct _ITEMIDLIST_ABSOLUTE **)&dwItem2) >= 0 )
          {
            SHChangeNotify(1, 0, dwItem1[0], dwItem2);
            CoTaskMemFree((LPVOID)dwItem2);
          }
          CoTaskMemFree((LPVOID)dwItem1[0]);
        }
        if ( a7 )
        {
          *a7 = v18;
          goto LABEL_40;
        }
        CoTaskMemFree(v18);
      }
      if ( IDListFromName >= 0 )
        goto LABEL_40;
    }
LABEL_18:
    IDListFromName = _PrepareNameForRename(hWnd, &pszPath);
    if ( IDListFromName >= 0 )
    {
      CFSFolder::_CopyName((CFSFolder *)((char *)this - 224), a3, v12, pwszDst);
      if ( (a5 & 0x8000) == 0 && !(unsigned int)CFileSysItemString::ShouldShowExtension((CFileSysItemString *)v33) )
      {
        ExtensionW = (char *)PathFindExtensionW(pwszDst);
        StringCchCatW(&pszPath, 260LL, ExtensionW);
      }
      IDListFromName = CFSFolder::_GetPath((CFSFolder *)((char *)this - 224), v37);
      if ( IDListFromName >= 0 )
      {
        v20 = -1LL;
        v21 = -1LL;
        do
          ++v21;
        while ( v37[v21] );
        v22 = (unsigned int)v21;
        v23 = -1LL;
        IDListFromName = 0;
        do
          ++v23;
        while ( pwszDst[v23] );
        if ( (unsigned __int64)(v22 + v23 + 2) > 0x104 )
        {
          if ( (*((_BYTE *)v12 + 2) & 0x34) == 0x34 )
          {
            v24 = CFileSysItemString::AltName((CFileSysItemString *)v33);
            do
              ++v20;
            while ( *(_WORD *)&v24[2 * v20] );
            if ( (unsigned __int64)(v22 + v20 + 2) <= 0x104 )
            {
              v25 = (char *)CFileSysItemString::AltName((CFileSysItemString *)v33);
              StringCchCopyW((char *)pwszDst, 260LL, v25);
            }
          }
          else
          {
            v26 = CFileSysItemString::AltName((CFileSysItemString *)v33);
            do
              ++v20;
            while ( v26[v20] );
            if ( (unsigned __int64)(v22 + v20 + 2) <= 0x104 )
            {
              v27 = CFileSysItemString::AltName((CFileSysItemString *)v33);
              SHAnsiToUnicode(v27, pwszDst, 260);
            }
          }
        }
        if ( StrCmpCW(pwszDst, &pszPath) )
        {
          IDListFromName = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *, LPCVOID *))(*((_QWORD *)this + 3) + 24LL))(
                             (char *)this + 24,
                             a3,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             dwItem1);
          if ( IDListFromName >= 0 )
          {
            EnumMode = (unsigned int)CFileSysItemString::GetEnumMode((CFileSysItemString *)v33);
            IDListFromName = RenameItemHelper(
                               hWnd,
                               *((struct IUnknown **)this - 23),
                               (struct IShellItem *)dwItem1[0],
                               v37,
                               pwszDst,
                               &pszPath,
                               a6,
                               EnumMode,
                               a7);
            (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem1[0] + 16LL))(dwItem1[0]);
          }
        }
      }
    }
    goto LABEL_40;
  }
  return (unsigned int)IDListFromName;
}
