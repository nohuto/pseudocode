/*
 * XREFs of ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801C722C
 * Callers:
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x1801FC5C0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801FCA34 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1802BF110 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180432170 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800923C4 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1801AEEA8 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 */

__int64 __fastcall SHMapCmdIDToHelpText(
        const CHAR *a1,
        char a2,
        HINSTANCE a3,
        const struct ICIVERBTOIDMAP *a4,
        WCHAR *lpBuffer,
        int cchBufferMax)
{
  int v7; // ebp
  unsigned int v8; // edi
  const struct ICIVERBTOIDMAP *v9; // rax
  WCHAR *v10; // rbx
  UINT v11; // edx
  int StringW; // eax
  __int64 v14; // rdx
  WCHAR v15; // r9
  WCHAR *v16; // rcx

  v7 = a2 & 4;
  v8 = -2147467259;
  v9 = _CmdIDToMap(a1, v7, a4);
  v10 = lpBuffer;
  if ( v9 )
  {
    v11 = *((_DWORD *)v9 + 5);
    if ( v11 )
    {
      if ( v7 )
        StringW = LoadStringW(a3, v11, lpBuffer, cchBufferMax);
      else
        StringW = LoadStringA(a3, v11, (LPSTR)lpBuffer, cchBufferMax);
      if ( StringW )
        return 0LL;
      v8 = -2147024882;
    }
  }
  v14 = (unsigned int)cchBufferMax;
  if ( v7 )
  {
    if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
    {
      if ( cchBufferMax )
        *lpBuffer = 0;
    }
    else
    {
      do
      {
        if ( !(2147483646LL - (unsigned int)cchBufferMax + v14) )
          break;
        v15 = *(WCHAR *)((char *)v10 + (char *)&pszPath - (char *)lpBuffer);
        if ( !v15 )
          break;
        *v10++ = v15;
        --v14;
      }
      while ( v14 );
      v16 = v10 - 1;
      if ( v14 )
        v16 = v10;
      *v16 = 0;
    }
  }
  else
  {
    StringCchCopyA((char *)lpBuffer, (unsigned int)cchBufferMax, byte_18054701A);
  }
  return v8;
}
