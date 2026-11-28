/*
 * XREFs of SHGetSetIconFileIndex @ 0x1802238F4
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x180223500 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     StringCchPrintfW @ 0x180070470 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetSetFolderSetting @ 0x18022366C (SHGetSetFolderSetting.c)
 *     SHGetSetFolderSettingPath @ 0x1802237C8 (SHGetSetFolderSettingPath.c)
 */

__int64 __fastcall SHGetSetIconFileIndex(__int64 a1, void *a2, __int64 a3)
{
  int v3; // r14d
  unsigned int v6; // esi
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r8
  unsigned __int64 v15; // [rsp+30h] [rbp-278h]
  unsigned __int64 v16; // [rsp+30h] [rbp-278h]
  unsigned __int64 v17; // [rsp+30h] [rbp-278h]
  unsigned __int64 v18; // [rsp+30h] [rbp-278h]
  wchar_t String[16]; // [rsp+40h] [rbp-268h] BYREF
  wchar_t pszDest[264]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  v6 = 1;
  if ( (*(_BYTE *)(a1 + 4) & 0x10) != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
      v6 = SHGetSetFolderSettingPath(a2, 1, a3, (__int64)L"IconResource", 0, *(WCHAR **)(a1 + 72), *(_DWORD *)(a1 + 80));
      if ( !v6 )
      {
        v8 = PathParseIconLocationW(*(LPWSTR *)(a1 + 72));
LABEL_8:
        *(_DWORD *)(a1 + 84) = v8;
        return v6;
      }
      v6 = SHGetSetFolderSettingPath(a2, 1, v7, (__int64)L"IconFile", 0, *(WCHAR **)(a1 + 72), *(_DWORD *)(a1 + 80));
      if ( !v6 )
      {
        LODWORD(v16) = 16;
        v6 = SHGetSetFolderSetting(a2, 1, v9, (__int64)L"IconIndex", 0, String, v16);
        if ( v6 )
        {
          *(_DWORD *)(a1 + 84) = 0;
          return v6;
        }
        v8 = _wtoi(String);
        goto LABEL_8;
      }
    }
    else if ( *(_QWORD *)(a1 + 72) )
    {
      v6 = StringCchPrintfW(pszDest, 0x104uLL, L"%s,%d");
      if ( !v6 )
      {
        LODWORD(v15) = 260;
        return (unsigned int)SHGetSetFolderSetting(a2, v3, v10, (__int64)L"IconResource", 0, pszDest, v15);
      }
    }
    else
    {
      LODWORD(v15) = 0;
      v11 = SHGetSetFolderSetting(a2, a3, a3, (__int64)L"IconResource", 0, 0LL, v15);
      LODWORD(v17) = 0;
      v6 = v11;
      SHGetSetFolderSetting(a2, v3, v12, (__int64)L"IconFile", 0, 0LL, v17);
      LODWORD(v18) = 0;
      SHGetSetFolderSetting(a2, v3, v13, (__int64)L"IconIndex", 0, 0LL, v18);
    }
  }
  return v6;
}
