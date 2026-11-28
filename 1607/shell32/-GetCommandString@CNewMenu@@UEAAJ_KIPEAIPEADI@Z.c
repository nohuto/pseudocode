/*
 * XREFs of ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180154510
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180076BA8 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180076C34 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x180153168 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802852D8 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall CNewMenu::GetCommandString(
        HMENU *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *pszOutBuf,
        UINT cchOutBuf)
{
  char v6; // di
  unsigned int v9; // ebx
  CNewMenu *v10; // rcx
  __int64 v11; // r8
  struct NEWOBJECTINFO *ItemData; // rax
  CNewMenu *v14; // rcx
  __int64 v15; // r8
  struct NEWOBJECTINFO *v16; // rax
  char *v18; // r8

  v6 = a3;
  v9 = -2147467263;
  if ( !a3 )
    goto LABEL_5;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
      return _CmdIDToMap((LPCSTR)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_180585960) == 0LL;
    if ( a3 == 4 )
    {
LABEL_5:
      v9 = SHMapCmdIDToVerb((const CHAR *)a2, a3, (const struct ICIVERBTOIDMAP *)&off_180585960, pszOutBuf, cchOutBuf);
      if ( (v9 & 0x80000000) == 0 )
        return v9;
      if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        return v9;
      ItemData = CNewMenu::_GetItemData(v10, this[4], v11, (int)a2 + *((_DWORD *)this + 10));
      if ( !ItemData )
        return v9;
      v18 = (char *)*((_QWORD *)ItemData + 3);
      if ( (v6 & 4) != 0 )
      {
        return (unsigned int)StringCchCopyW(pszOutBuf, cchOutBuf, v18);
      }
      else
      {
        if ( WideCharToMultiByte(0, 0, (LPCWCH)v18, -1, pszOutBuf, cchOutBuf, 0LL, 0LL) )
          return 0;
        return (unsigned int)ResultFromKnownLastError();
      }
    }
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
        return v9;
      return _CmdIDToMap((LPCSTR)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_180585960) == 0LL;
    }
  }
  v9 = SHMapCmdIDToHelpText(a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_180585960, pszOutBuf, cchOutBuf);
  if ( (v9 & 0x80000000) != 0 && (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v16 = CNewMenu::_GetItemData(v14, this[4], v15, (int)a2 + *((_DWORD *)this + 10));
    if ( v16 )
    {
      if ( *((_WORD *)v16 + 80) == 64 && (v6 & 4) != 0 )
        return (unsigned int)SHLoadIndirectString((PCWSTR)v16 + 80, (PWSTR)pszOutBuf, cchOutBuf, 0LL);
    }
  }
  return v9;
}
