/*
 * XREFs of ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180175500
 * Callers:
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x180258248 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18010492C (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x180104AC0 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x1801747E0 (-ShouldShowExtension@CFileSysItemString@@UEAAHXZ.c)
 *     ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x180174B68 (-MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

__int64 __fastcall CFileSysItemString::UIName(__int64 a1, int a2)
{
  const CHAR *v4; // rax
  unsigned __int16 v5; // cx
  unsigned __int16 v6; // cx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rax
  unsigned int v11; // edi
  CachedShellState *v12; // rax
  int v13; // eax
  unsigned __int16 *v14; // rax
  const CHAR *v15; // rsi
  unsigned __int64 v16; // rax
  char *ExtensionW; // rax
  int v18; // [rsp+30h] [rbp-468h] BYREF
  struct SHELLSTATEW v19; // [rsp+38h] [rbp-460h] BYREF
  WCHAR pwszDst[264]; // [rsp+60h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp-228h] BYREF

  if ( *(_QWORD *)(a1 + 616) || (*(_BYTE *)(a1 + 632) & 2) != 0 )
    goto LABEL_14;
  v4 = *(const CHAR **)(a1 + 592);
  pwszDst[0] = 0;
  if ( !v4 )
    goto LABEL_7;
  if ( *((_WORD *)v4 + 1) >= 7u && (v5 = *((_WORD *)v4 + 18)) != 0 )
  {
    v15 = &v4[v5];
    v16 = ualstrlenW(v15) + 1;
    if ( v16 > 0x104 )
      goto LABEL_7;
    memcpy_0(pwszDst, v15, 2 * v16);
  }
  else
  {
    v6 = *((_WORD *)v4 + 9);
    if ( !v6 )
      goto LABEL_7;
    SHAnsiToUnicode(&v4[v6], pwszDst, 260);
  }
  if ( SHLoadIndirectString(pwszDst, (PWSTR)(a1 + 636), 0x104u, 0LL) >= 0 )
  {
    *(_DWORD *)(a1 + 632) = 2;
    StringCchCopyW((char *)pwszDst, 260LL, (char *)(a1 + 636));
    if ( (((*(_BYTE *)(*(_QWORD *)(a1 + 584) + 2LL) & 0x37) - 49) & 0xFB) != 0
      && (a2 == 1 || !a2 && (unsigned int)CFileSysItemString::ShouldShowExtension((CFileSysItemString *)a1)) )
    {
      CFileSysItemString::MayCopyFSName((CFileSysItemString *)a1, 1, pszPath, 260);
      ExtensionW = (char *)PathFindExtensionW(pszPath);
      if ( ExtensionW )
        StringCchCatW(pwszDst, 260LL, ExtensionW);
    }
    StringCchCopyW((char *)(a1 + 636), 260LL, (char *)pwszDst);
    *(_DWORD *)(a1 + 632) = 2;
    goto LABEL_14;
  }
LABEL_7:
  if ( a2 == 2 )
  {
    if ( (((*(_BYTE *)(*(_QWORD *)(a1 + 584) + 2LL) & 0x37) - 49) & 0xFB) != 0 )
    {
LABEL_20:
      if ( (*(_BYTE *)(a1 + 632) & 1) == 0 )
        CFileSysItemString::MayCopyFSName((CFileSysItemString *)a1, 1, (unsigned __int16 *)(a1 + 636), 260);
      PathRemoveExtensionW((LPWSTR)(a1 + 636));
      *(_DWORD *)(a1 + 632) = 2;
      goto LABEL_14;
    }
  }
  else if ( !a2 )
  {
    v10 = *(_QWORD *)(a1 + 584);
    v18 = 0;
    v11 = (((*(_BYTE *)(v10 + 2) & 0x37) - 49) & 0xFB) == 0;
    AcquireSRWLockShared(&g_srwCachedShellState);
    v12 = CachedShellState::Get(&v18);
    CachedShellState::GetSetSettings(v12, &v19, 2, 0, v18);
    ReleaseSRWLockShared(&g_srwCachedShellState);
    v13 = CFileExtension::_EnsureClassFlags((CFileExtension *)a1, 1, v11);
    if ( (v13 & 0x10000000) != 0 || (*(_BYTE *)&v19 & 2) == 0 && (v13 & 0x8000000) == 0 )
      goto LABEL_20;
  }
  if ( !*(_QWORD *)(a1 + 608) && (*(_BYTE *)(a1 + 632) & 1) == 0 )
  {
    v14 = CFileSysItemString::MayCopyFSName((CFileSysItemString *)a1, 0, (unsigned __int16 *)(a1 + 636), 260);
    if ( v14 == (unsigned __int16 *)(a1 + 636) )
      *(_DWORD *)(a1 + 632) = 1;
    else
      *(_QWORD *)(a1 + 608) = v14;
  }
  v7 = *(_QWORD *)(a1 + 608);
  if ( v7 )
    v8 = *(_QWORD *)(a1 + 608);
  else
    v8 = a1 + 636;
  if ( a1 + 636 == v8 )
    *(_DWORD *)(a1 + 632) = 3;
  else
    *(_QWORD *)(a1 + 616) = v7;
LABEL_14:
  result = *(_QWORD *)(a1 + 616);
  if ( !result )
    return a1 + 636;
  return result;
}
