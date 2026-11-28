/*
 * XREFs of ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180432BD0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801AD1B8 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1801AF508 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801C7B80 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1804378D0 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 */

__int64 __fastcall CNewMenu::GetCommandString(
        HMENU *this,
        const WCHAR *a2,
        int a3,
        unsigned int *a4,
        char *pszOutBuf,
        UINT cchOutBuf)
{
  char v6; // di
  unsigned int v9; // ebx
  CNewMenu *v10; // rcx
  int v11; // r8d
  struct NEWOBJECTINFO *v12; // rax
  CNewMenu *v14; // rcx
  int v15; // r8d
  struct NEWOBJECTINFO *ItemData; // rax
  char *v17; // r8

  v6 = a3;
  v9 = -2147467263;
  switch ( a3 )
  {
    case 0:
      goto LABEL_14;
    case 1:
      goto LABEL_8;
    case 2:
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_18052DC90) == 0LL;
    case 4:
LABEL_14:
      v9 = SHMapCmdIDToVerb((const CHAR *)a2, a3, (const struct ICIVERBTOIDMAP *)&off_18052DC90, pszOutBuf, cchOutBuf);
      if ( (v9 & 0x80000000) == 0 )
        return v9;
      if ( (unsigned __int64)a2 >= 0x10000 )
        return v9;
      ItemData = CNewMenu::_GetItemData(v14, this[4], v15, (int)a2 + *((_DWORD *)this + 10));
      if ( !ItemData )
        return v9;
      v17 = (char *)*((_QWORD *)ItemData + 3);
      if ( (v6 & 4) != 0 )
      {
        return (unsigned int)StringCchCopyW(pszOutBuf, cchOutBuf, v17);
      }
      else
      {
        if ( WideCharToMultiByte(0, 0, (LPCWCH)v17, -1, pszOutBuf, cchOutBuf, 0LL, 0LL) )
          return 0;
        return (unsigned int)ResultFromKnownLastError();
      }
    case 5:
LABEL_8:
      v9 = SHMapCmdIDToHelpText(
             a2,
             a3,
             g_hinst,
             (const struct ICIVERBTOIDMAP *)&off_18052DC90,
             (WCHAR *)pszOutBuf,
             cchOutBuf);
      if ( (v9 & 0x80000000) == 0 )
        return v9;
      if ( (unsigned __int64)a2 >= 0x10000 )
        return v9;
      v12 = CNewMenu::_GetItemData(v10, this[4], v11, (int)a2 + *((_DWORD *)this + 10));
      if ( !v12 || *((_WORD *)v12 + 80) != 64 || (v6 & 4) == 0 )
        return v9;
      return (unsigned int)SHLoadIndirectString((PCWSTR)v12 + 80, (PWSTR)pszOutBuf, cchOutBuf, 0LL);
    case 6:
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_18052DC90) == 0LL;
  }
  return v9;
}
