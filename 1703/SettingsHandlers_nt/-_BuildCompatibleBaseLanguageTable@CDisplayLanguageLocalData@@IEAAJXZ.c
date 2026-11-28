/*
 * XREFs of ?_BuildCompatibleBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJXZ @ 0x1802430E0
 * Callers:
 *     ?_FindUILanguageInCompatibleList@CDisplayLanguageLocalData@@IEAAJHPEAH@Z @ 0x180243350 (-_FindUILanguageInCompatibleList@CDisplayLanguageLocalData@@IEAAJHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z @ 0x180242E3C (-_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z.c)
 */

__int64 __fastcall CDisplayLanguageLocalData::_BuildCompatibleBaseLanguageTable(CDisplayLanguageLocalData *this)
{
  unsigned int v2; // ebx
  DWORD v3; // edi
  int v4; // eax
  DWORD cchValueName; // [rsp+40h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-D0h] BYREF
  size_t ValueName[22]; // [rsp+50h] [rbp-C8h] BYREF

  v2 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cpls\\UserLanguagesCpl.dll\\LIP Base Languages",
          0,
          0x20019u,
          &hKey) )
  {
    memset_0(ValueName, 0, 0xAAuLL);
    v3 = 0;
    cchValueName = 85;
    do
    {
      if ( RegEnumValueW(hKey, v3, (LPWSTR)ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v4 = CDisplayLanguageLocalData::_AddEntryToLIPBaseLanguageTable(this, hKey, ValueName);
      ++v3;
      cchValueName = 85;
      v2 = v4;
    }
    while ( v4 >= 0 );
    RegCloseKey(hKey);
  }
  return v2;
}
