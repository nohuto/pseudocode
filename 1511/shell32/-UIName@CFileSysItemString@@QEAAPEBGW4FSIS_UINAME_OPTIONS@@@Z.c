/*
 * XREFs of ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180460A98
 * Callers:
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x18021B798 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 *     ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x18042433C (-_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z.c)
 * Callees:
 *     ?_LoadResource@CFileSysItemString@@IEAAHXZ @ 0x180097CC8 (-_LoadResource@CFileSysItemString@@IEAAHXZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x180097F80 (-MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x180423A70 (-ShouldShowExtension@CFileSysItemString@@UEAAHXZ.c)
 */

__int64 __fastcall CFileSysItemString::UIName(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // r9d
  char *ExtensionW; // rax
  __int64 result; // rax
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = a2;
  if ( *(_QWORD *)(a1 + 616) || (*(_BYTE *)(a1 + 632) & 2) != 0 )
    goto LABEL_22;
  if ( (unsigned int)CFileSysItemString::_LoadResource((CFileSysItemString *)a1, a2, a3) )
  {
    StringCchCopyW((char *)v10, 260LL, (char *)(a1 + 636));
    if ( (((*(_BYTE *)(*(_QWORD *)(a1 + 584) + 2LL) & 0x37) - 49) & 0xFB) != 0
      && (v3 == 1 || !v3 && (unsigned int)CFileSysItemString::ShouldShowExtension((CFileSysItemString *)a1)) )
    {
      CFileSysItemString::MayCopyFSName((CFileSysItemString *)a1, 1, pszPath);
      ExtensionW = (char *)PathFindExtensionW(pszPath);
      if ( ExtensionW )
        StringCchCatW(v10, 260LL, ExtensionW);
    }
    StringCchCopyW((char *)(a1 + 636), 260LL, (char *)v10);
  }
  else
  {
    if ( v3 == 2 )
    {
      if ( (((*(_BYTE *)(*(_QWORD *)(a1 + 584) + 2LL) & 0x37) - 49) & 0xFB) == 0 )
      {
LABEL_6:
        if ( (const unsigned __int16 *)(a1 + 636) == CFileSysItemString::FSName((CFileSysItemString *)a1, v5, v6, v7) )
          *(_DWORD *)(a1 + 632) = 3;
        else
          *(_QWORD *)(a1 + 616) = *(_QWORD *)(a1 + 608);
        goto LABEL_22;
      }
    }
    else if ( v3 || (unsigned int)CFileSysItemString::ShouldShowExtension((CFileSysItemString *)a1) )
    {
      goto LABEL_6;
    }
    if ( (*(_BYTE *)(a1 + 632) & 1) == 0 )
      CFileSysItemString::MayCopyFSName((CFileSysItemString *)a1, 1, (unsigned __int16 *)(a1 + 636));
    PathRemoveExtensionW((LPWSTR)(a1 + 636));
  }
  *(_DWORD *)(a1 + 632) = 2;
LABEL_22:
  result = *(_QWORD *)(a1 + 616);
  if ( !result )
    return a1 + 636;
  return result;
}
