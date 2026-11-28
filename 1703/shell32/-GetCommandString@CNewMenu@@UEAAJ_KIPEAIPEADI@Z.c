/*
 * XREFs of ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180435DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800923C4 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801ACBC0 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1801AEEA8 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x18043AAEC (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 */

__int64 __fastcall CNewMenu::GetCommandString(
        HMENU *this,
        const CHAR *a2,
        int a3,
        unsigned int *a4,
        char *lpBuffer,
        int cchBufferMax)
{
  char v6; // di
  unsigned int v9; // ebx
  HINSTANCE v10; // rbx
  int v11; // edi
  int v12; // r15d
  const struct ICIVERBTOIDMAP *v13; // rax
  UINT v14; // edx
  int StringW; // eax
  __int64 v16; // r8
  CNewMenu *v17; // rcx
  char *v18; // rdx
  __int16 v19; // ax
  char *v20; // rax
  struct NEWOBJECTINFO *v21; // rax
  CNewMenu *v23; // rcx
  int v24; // r8d
  struct NEWOBJECTINFO *ItemData; // rax
  char *v26; // r8

  v6 = a3;
  v9 = -2147467263;
  switch ( a3 )
  {
    case 0:
      goto LABEL_34;
    case 1:
      goto LABEL_8;
    case 2:
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_18052E700) == 0LL;
    case 4:
LABEL_34:
      v9 = SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_18052E700, lpBuffer, cchBufferMax);
      if ( (v9 & 0x80000000) == 0 )
        return v9;
      if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        return v9;
      ItemData = CNewMenu::_GetItemData(v23, this[4], v24, (int)a2 + *((_DWORD *)this + 10));
      if ( !ItemData )
        return v9;
      v26 = (char *)*((_QWORD *)ItemData + 3);
      if ( (v6 & 4) != 0 )
      {
        return (unsigned int)StringCchCopyW(lpBuffer, (unsigned int)cchBufferMax, v26);
      }
      else
      {
        v9 = 0;
        if ( WideCharToMultiByte(0, 0, (LPCWCH)v26, -1, lpBuffer, cchBufferMax, 0LL, 0LL) )
          return v9;
        return (unsigned int)ResultFromKnownLastError();
      }
    case 5:
LABEL_8:
      v10 = g_hinst;
      v11 = a3 & 4;
      v12 = -2147467259;
      v13 = _CmdIDToMap(a2, v11, (const struct ICIVERBTOIDMAP *)&off_18052E700);
      if ( v13 )
      {
        v14 = *((_DWORD *)v13 + 5);
        if ( v14 )
        {
          if ( v11 )
            StringW = LoadStringW(v10, v14, (LPWSTR)lpBuffer, cchBufferMax);
          else
            StringW = LoadStringA(v10, v14, lpBuffer, cchBufferMax);
          if ( StringW )
            return 0;
          v12 = -2147024882;
        }
      }
      if ( v11 )
      {
        LODWORD(v16) = 2147483646;
        v17 = (CNewMenu *)(unsigned int)cchBufferMax;
        if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
        {
          if ( cchBufferMax )
            *(_WORD *)lpBuffer = 0;
        }
        else
        {
          v16 = 2147483646LL - (unsigned int)cchBufferMax;
          v18 = lpBuffer;
          do
          {
            if ( !(CNewMenu *)((char *)v17 + v16) )
              break;
            v19 = *(_WORD *)&v18[(char *)&pszPath - lpBuffer];
            if ( !v19 )
              break;
            *(_WORD *)v18 = v19;
            v18 += 2;
            v17 = (CNewMenu *)((char *)v17 - 1);
          }
          while ( v17 );
          v20 = v18 - 2;
          if ( v17 )
            v20 = v18;
          *(_WORD *)v20 = 0;
        }
      }
      else
      {
        StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, byte_18054701A);
      }
      v9 = v12;
      if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        return v9;
      v21 = CNewMenu::_GetItemData(v17, this[4], v16, (int)a2 + *((_DWORD *)this + 10));
      if ( !v21 || *((_WORD *)v21 + 80) != 64 || !v11 )
        return v9;
      return (unsigned int)SHLoadIndirectString((PCWSTR)v21 + 80, (PWSTR)lpBuffer, cchBufferMax, 0LL);
    case 6:
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_18052E700) == 0LL;
  }
  return v9;
}
