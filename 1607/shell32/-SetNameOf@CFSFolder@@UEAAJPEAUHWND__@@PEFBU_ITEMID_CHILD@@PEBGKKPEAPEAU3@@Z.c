/*
 * XREFs of ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1801721B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18015260C (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D9E0 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x18016FF8C (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x180173D48 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 *     ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x1801747E0 (-ShouldShowExtension@CFileSysItemString@@UEAAHXZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180174AC0 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x1801754A4 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 *     ?GetEnumMode@CFileSysItemString@@QEBA?AW4FOLDER_ENUM_MODE@@XZ @ 0x1801754DC (-GetEnumMode@CFileSysItemString@@QEBA-AW4FOLDER_ENUM_MODE@@XZ.c)
 *     ?_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z @ 0x180189C24 (-_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180257FA8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_IsResource@@YAHPEBG@Z @ 0x180441B0C (-_IsResource@@YAHPEBG@Z.c)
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
  int IDListFromName; // ebx
  const struct IDFOLDER *v11; // rax
  const struct IDFOLDER *v12; // r14
  HWND v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rax
  enum FOLDER_ENUM_MODE EnumMode; // eax
  unsigned __int16 *v20; // rax
  int v21; // eax
  struct _ITEMID_CHILD *v22; // rsi
  char *ExtensionW; // rax
  const char *v24; // rax
  char *v25; // rax
  const char *v26; // rax
  const CHAR *v27; // rax
  LPCVOID dwItem2; // [rsp+50h] [rbp-B0h] BYREF
  HWND hWnd; // [rsp+58h] [rbp-A8h]
  LPCVOID dwItem1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[1184]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath; // [rsp+510h] [rbp+410h] BYREF
  unsigned __int16 v33[263]; // [rsp+512h] [rbp+412h] BYREF
  WCHAR pszStr1[264]; // [rsp+720h] [rbp+620h] BYREF
  unsigned __int16 v35[264]; // [rsp+930h] [rbp+830h] BYREF

  hWnd = a2;
  IDListFromName = -2147024809;
  if ( a7 )
    *a7 = 0LL;
  v11 = CFSFolder::_IsValidID(this, a3, a3);
  v12 = v11;
  if ( v11 )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v31, (CFSFolder *)((char *)this - 224), a3, v11);
    pszPath = 0;
    StringCchCopyW((char *)&pszPath, 260LL, a4);
    PathRemoveBlanksW(&pszPath);
    if ( pszPath )
    {
      if ( a5 > 1 )
        goto LABEL_9;
      IDListFromName = CFSFolder::_SetLocalizedDisplayName((CFSFolder *)((char *)this - 224), a3, v12, 0, &pszPath);
      if ( IDListFromName >= 0 )
      {
        v20 = (unsigned __int16 *)CFileSysItemString::FSName((CFileSysItemString *)v31);
        IDListFromName = CFSFolder::_CreateIDListFromName(
                           (CFSFolder *)((char *)this - 224),
                           v20,
                           -1,
                           1u,
                           0LL,
                           (struct _ITEMID_CHILD **)&dwItem2);
        if ( IDListFromName < 0 )
        {
LABEL_9:
          v13 = hWnd;
          IDListFromName = _PrepareNameForRename(hWnd, &pszPath);
          if ( IDListFromName >= 0 )
          {
            CFSFolder::_CopyName((CFSFolder *)((char *)this - 224), a3, v12, pszStr1);
            if ( (a5 & 0x8000) == 0 && !(unsigned int)CFileSysItemString::ShouldShowExtension((CFileSysItemString *)v31) )
            {
              ExtensionW = (char *)PathFindExtensionW(pszStr1);
              StringCchCatW(&pszPath, 260LL, ExtensionW);
            }
            IDListFromName = CFSFolder::_GetPath((CFSFolder *)((char *)this - 224), v35);
            if ( IDListFromName >= 0 )
            {
              v14 = -1LL;
              v15 = -1LL;
              do
                ++v15;
              while ( v35[v15] );
              v16 = (unsigned int)v15;
              v17 = -1LL;
              do
                ++v17;
              while ( pszStr1[v17] );
              if ( (unsigned __int64)(v16 + v17 + 2) > 0x104 )
              {
                if ( (*((_BYTE *)v12 + 2) & 0x34) == 0x34 )
                {
                  v24 = CFileSysItemString::AltName((CFileSysItemString *)v31);
                  do
                    ++v14;
                  while ( *(_WORD *)&v24[2 * v14] );
                  if ( (unsigned __int64)(v16 + v14 + 2) <= 0x104 )
                  {
                    v25 = (char *)CFileSysItemString::AltName((CFileSysItemString *)v31);
                    StringCchCopyW((char *)pszStr1, 260LL, v25);
                  }
                }
                else
                {
                  v26 = CFileSysItemString::AltName((CFileSysItemString *)v31);
                  do
                    ++v14;
                  while ( v26[v14] );
                  if ( (unsigned __int64)(v16 + v14 + 2) <= 0x104 )
                  {
                    v27 = CFileSysItemString::AltName((CFileSysItemString *)v31);
                    SHAnsiToUnicode(v27, pszStr1, 260);
                  }
                }
              }
              if ( StrCmpCW(pszStr1, &pszPath) )
              {
                IDListFromName = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *, LPCVOID *))(*((_QWORD *)this + 3) + 24LL))(
                                   (char *)this + 24,
                                   a3,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   dwItem1);
                if ( IDListFromName >= 0 )
                {
                  EnumMode = CFileSysItemString::GetEnumMode((CFileSysItemString *)v31);
                  IDListFromName = RenameItemHelper(
                                     v13,
                                     *((struct IUnknown **)this - 23),
                                     (struct IShellItem *)dwItem1[0],
                                     v35,
                                     pszStr1,
                                     &pszPath,
                                     a6,
                                     EnumMode,
                                     a7);
                  (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem1[0] + 16LL))(dwItem1[0]);
                }
              }
              else
              {
                IDListFromName = 0;
              }
            }
          }
          goto LABEL_22;
        }
        v21 = CFSFolder::_CombineWithFolderIDList(
                (CFSFolder *)((char *)this - 224),
                (LPCITEMIDLIST)a3,
                (struct _ITEMIDLIST_ABSOLUTE **)dwItem1);
        v22 = (struct _ITEMID_CHILD *)dwItem2;
        if ( v21 >= 0 )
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
          *a7 = v22;
          goto LABEL_22;
        }
        CoTaskMemFree(v22);
      }
      else if ( pszPath == 64 && (unsigned int)_IsResource(v33) )
      {
        goto LABEL_22;
      }
      if ( IDListFromName < 0 )
        goto LABEL_9;
    }
LABEL_22:
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v31);
  }
  return (unsigned int)IDListFromName;
}
