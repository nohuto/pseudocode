/*
 * XREFs of ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x180173D48
 * Callers:
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1801721B0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?RemoveLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18043D2C0 (-RemoveLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SetLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x18043D820 (-SetLocalizedDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?SetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x18043D8B0 (-SetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1801716F8 (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180174278 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180174AC0 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180257FA8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CFSFolder::_SetLocalizedDisplayName(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        char a4,
        const unsigned __int16 *a5)
{
  const unsigned __int16 *v5; // rsi
  int DesktopIniForItem; // edi
  __int64 v12; // rbx
  const unsigned __int16 *v13; // rax
  LPCVOID dwItem1[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[592]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v16; // [rsp+290h] [rbp+190h]

  v5 = a5;
  DesktopIniForItem = -2147024809;
  if ( a3 )
  {
    DesktopIniForItem = -2147467259;
    if ( !a5 || !*a5 )
      v5 = 0LL;
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v15, this, a2, a3);
    if ( !a4 && (!v16 || (v16[1] < 7u || !v16[18]) && !v16[9]) )
      goto LABEL_9;
    if ( (((*((_BYTE *)a3 + 2) & 0x37) - 49) & 0xFB) != 0 )
    {
      if ( a4 && (int)CFSFolder::_GetDesktopIni(this, (struct ICachedPrivateProfile **)dwItem1) >= 0 )
      {
        v12 = *(_QWORD *)dwItem1[0];
        v13 = CFileSysItemString::FSName((CFileSysItemString *)v15);
        if ( (*(int (__fastcall **)(LPCVOID, const wchar_t *, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(v12 + 80))(
               dwItem1[0],
               L"LocalizedFileNames",
               v13,
               0LL,
               v5) >= 0 )
          DesktopIniForItem = 0;
        goto LABEL_20;
      }
    }
    else
    {
      DesktopIniForItem = CFSFolder::_GetDesktopIniForItem(this, a3, (struct ICachedPrivateProfile **)dwItem1);
      if ( DesktopIniForItem >= 0 )
      {
        DesktopIniForItem = (*(__int64 (__fastcall **)(LPCVOID, const wchar_t *, const WCHAR *, _QWORD, const unsigned __int16 *))(*(_QWORD *)dwItem1[0] + 80LL))(
                              dwItem1[0],
                              L".ShellClassInfo",
                              L"LocalizedResourceName",
                              0LL,
                              v5);
        if ( DesktopIniForItem >= 0 )
          SHGlobalCounterIncrement(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
LABEL_20:
        (*(void (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem1[0] + 16LL))(dwItem1[0]);
        if ( DesktopIniForItem >= 0
          && a4
          && (int)CFSFolder::_CombineWithFolderIDList(this, (LPCITEMIDLIST)a2, (struct _ITEMIDLIST_ABSOLUTE **)dwItem1) >= 0 )
        {
          SHChangeNotify(0x2000, 0x1000u, dwItem1[0], 0LL);
          CoTaskMemFree((LPVOID)dwItem1[0]);
        }
      }
    }
LABEL_9:
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v15);
  }
  return (unsigned int)DesktopIniForItem;
}
