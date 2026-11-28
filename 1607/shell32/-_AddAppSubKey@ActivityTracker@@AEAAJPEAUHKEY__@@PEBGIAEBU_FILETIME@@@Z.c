/*
 * XREFs of ?_AddAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x18001B2E0
 * Callers:
 *     ?_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x1800A3354 (-_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18007D150 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z @ 0x1800A2DDC (-_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ActivityTracker::_AddAppSubKey(
        ActivityTracker *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        const struct _FILETIME *a5)
{
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  int v13; // eax
  int v14; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  int lpData; // [rsp+20h] [rbp-91h]
  unsigned int lpDataa; // [rsp+20h] [rbp-91h]
  HKEY hKey; // [rsp+50h] [rbp-61h] BYREF
  struct _FILETIME Data; // [rsp+58h] [rbp-59h] BYREF
  GUID pguid; // [rsp+60h] [rbp-51h] BYREF
  WCHAR SubKey[40]; // [rsp+70h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v9 = CoCreateGuid(&pguid);
  v10 = v9;
  if ( v9 < 0 )
  {
    v16 = 328LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v9,
      lpData);
    return v10;
  }
  v9 = SHStringFromGUIDW(&pguid, SubKey, 39LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v16 = 331LL;
    goto LABEL_15;
  }
  hKey = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  Key = RegCreateKeyExW(a2, SubKey, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
  if ( Key )
  {
    v17 = 334LL;
LABEL_18:
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v17,
            (unsigned int)"shell\\shell32\\activitytracker\\activitytracker.cpp",
            (const char *)Key,
            lpDataa);
    goto LABEL_10;
  }
  Data = *a5;
  Key = RegSetValueExW(hKey, L"LastAccessedTime", 0, 0xBu, (const BYTE *)&Data, 8u);
  if ( Key )
  {
    v17 = 338LL;
    goto LABEL_18;
  }
  v13 = SHRegSetString(hKey, 0LL, L"AppId", a3);
  v10 = v13;
  if ( v13 < 0 )
  {
    v18 = 339LL;
  }
  else
  {
    v13 = SHRegSetDWORD(hKey, 0LL, L"LaunchCount", a4);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v14 = ActivityTracker::_AddLocationData(this, hKey);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x157,
          (unsigned int)"shell\\shell32\\activitytracker\\activitytracker.cpp",
          (const char *)(unsigned int)v14,
          lpDataa);
      v10 = 0;
      goto LABEL_10;
    }
    v18 = 340LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\shell32\\activitytracker\\activitytracker.cpp",
    (const char *)(unsigned int)v13,
    lpDataa);
LABEL_10:
  if ( hKey )
    RegCloseKey(hKey);
  return v10;
}
