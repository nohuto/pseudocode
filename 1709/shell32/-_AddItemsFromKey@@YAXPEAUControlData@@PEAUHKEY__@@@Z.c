/*
 * XREFs of ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x1800E1C3C
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800E18A0 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 * Callees:
 *     ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x1800E1A8C (-_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800E1BDC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall _AddItemsFromKey(struct ControlData *a1, HKEY hKey)
{
  DWORD v4; // esi
  DWORD i; // edx
  HANDLE FirstFileW; // rdi
  int v7; // ebx
  HKEY hKeya; // [rsp+40h] [rbp-C0h] BYREF
  PVOID OldValue; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+60h] [rbp-A0h]
  FILETIME ftCreationTime; // [rsp+64h] [rbp-9Ch]
  DWORD nFileSizeHigh; // [rsp+6Ch] [rbp-94h]
  DWORD nFileSizeLow; // [rsp+70h] [rbp-90h]
  DWORD cbData; // [rsp+78h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+7Ch] [rbp-84h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR ValueName[128]; // [rsp+4E0h] [rbp+3E0h] BYREF
  WCHAR Buffer[264]; // [rsp+5E0h] [rbp+4E0h] BYREF
  BYTE Data[528]; // [rsp+7F0h] [rbp+6F0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+A00h] [rbp+900h] BYREF

  memset_0(v10, 0, 0x28uLL);
  v11 = 1;
  if ( !RegOpenKeyExW(hKey, L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\CPLs", 0, 1u, &hKeya) )
  {
    v4 = 0;
    for ( i = 0; ; i = v4 )
    {
      cbData = 520;
      cchValueName = 128;
      if ( RegEnumValueW(hKeya, i, ValueName, &cchValueName, 0LL, 0LL, Data, &cbData) )
        break;
      if ( (unsigned int)SHExpandEnvironmentStringsW(Data, FileName, 260LL) )
      {
        FirstFileW = FindFirstFileW(FileName, &FindFileData);
        if ( FirstFileW != (HANDLE)-1LL )
        {
          v7 = 1;
          if ( !(unsigned int)IsOS_OS_WOW6432()
            || !GetSystemDirectoryW(Buffer, 0x104u)
            || PathCchCombine(pszPathOut, 0x104uLL, Buffer, FindFileData.cFileName) < 0
            || !Wow64DisableWow64FsRedirection(&OldValue) )
          {
            goto LABEL_17;
          }
          if ( PathFileExistsW(pszPathOut) || FileName == StrStrIW(FileName, Buffer) && PathFileExistsW(FileName) )
            v7 = 0;
          Wow64RevertWow64FsRedirection(OldValue);
          if ( v7 )
          {
LABEL_17:
            ftCreationTime = FindFileData.ftCreationTime;
            nFileSizeHigh = FindFileData.nFileSizeHigh;
            nFileSizeLow = FindFileData.nFileSizeLow;
            _InsertModuleName(a1, FileName, (struct MODULECPLINFO *)v10);
          }
          FindClose(FirstFileW);
        }
      }
      ++v4;
    }
    RegCloseKey(hKeya);
  }
}
