/*
 * XREFs of ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x18042C0D0
 * Callers:
 *     ?RemoveLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180423060 (-RemoveLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SetLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180423410 (-SetLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x180423460 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?SetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x1804238F0 (-SetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z.c)
 * Callees:
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021B580 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x180426AEC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180426B94 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 */

__int64 __fastcall CFSFolder::_SetLocalizedDisplayName(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *pidl,
        const struct IDFOLDER *a3,
        char a4,
        const unsigned __int16 *a5)
{
  const unsigned __int16 *v5; // r14
  int DesktopIniForItem; // esi
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // rbx
  const unsigned __int16 *v15; // rdi
  LPCVOID dwItem1[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[592]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v19; // [rsp+290h] [rbp+190h]

  v5 = a5;
  DesktopIniForItem = -2147024809;
  if ( a3 )
  {
    DesktopIniForItem = -2147467259;
    if ( !a5 || !*a5 )
      v5 = 0LL;
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v18, this, pidl, a3);
    if ( !a4 && (!v19 || (v19[1] < 7u || !v19[18]) && !v19[9]) )
      goto LABEL_22;
    if ( (((*((_BYTE *)a3 + 2) & 0x37) - 49) & 0xFB) != 0 )
    {
      if ( a4 && (int)CFSFolder::_GetDesktopIni(this, (struct ICachedPrivateProfile **)dwItem1) >= 0 )
      {
        v14 = *(_QWORD *)dwItem1[0];
        v15 = CFileSysItemString::FSName((CFileSysItemString *)v18, v11, v12, v13);
        if ( (*(int (__fastcall **)(LPCVOID, const wchar_t *, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(v14 + 80))(
               dwItem1[0],
               L"LocalizedFileNames",
               v15,
               0LL,
               v5) >= 0 )
          DesktopIniForItem = 0;
        goto LABEL_18;
      }
    }
    else
    {
      DesktopIniForItem = CFSFolder::_GetDesktopIniForItem(this, a3, (struct ICachedPrivateProfile **)dwItem1);
      if ( DesktopIniForItem >= 0 )
      {
        DesktopIniForItem = (*(__int64 (__fastcall **)(LPCVOID, const char *, const WCHAR *, _QWORD, const unsigned __int16 *))(*(_QWORD *)dwItem1[0] + 80LL))(
                              dwItem1[0],
                              L".ShellClassInfo",
                              L"LocalizedResourceName",
                              0LL,
                              v5);
        if ( DesktopIniForItem >= 0 )
          SHGlobalCounterIncrement(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
LABEL_18:
        (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem1[0] + 16LL))(dwItem1[0]);
        if ( DesktopIniForItem >= 0
          && a4
          && (int)CFSFolder::_CombineWithFolderIDList(
                    this,
                    (LPCITEMIDLIST)pidl,
                    (struct _ITEMIDLIST_ABSOLUTE **)dwItem1) >= 0 )
        {
          SHChangeNotify(0x2000, 0x1000u, dwItem1[0], 0LL);
          CoTaskMemFree((LPVOID)dwItem1[0]);
        }
      }
    }
LABEL_22:
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v18);
  }
  return (unsigned int)DesktopIniForItem;
}
