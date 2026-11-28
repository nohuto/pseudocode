/*
 * XREFs of ?_AddRecentItemSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x1801366B8
 * Callers:
 *     ?_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x180135F54 (-_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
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

__int64 __fastcall ActivityTracker::_AddRecentItemSubKey(
        ActivityTracker *this,
        HKEY hKey,
        const struct ActivityTracker::RecentItemData *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  signed int v10; // eax
  int v11; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  HKEY hKeya; // [rsp+50h] [rbp-49h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-41h] BYREF
  int v18; // [rsp+5Ch] [rbp-3Dh]
  GUID pguid; // [rsp+60h] [rbp-39h] BYREF
  WCHAR SubKey[40]; // [rsp+70h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = CoCreateGuid(&pguid);
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = 563LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v6 = SHStringFromGUIDW(&pguid, SubKey, 39LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = 566LL;
    goto LABEL_19;
  }
  hKeya = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKeya);
  Key = RegCreateKeyExW(hKey, SubKey, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
  if ( Key )
  {
    v14 = 569LL;
    goto LABEL_26;
  }
  v10 = SHRegSetDWORD(hKeya, 0LL, L"Type", *(_DWORD *)a3);
  v7 = v10;
  if ( v10 < 0 )
  {
    v15 = 572LL;
  }
  else
  {
    v10 = SHRegSetString(hKeya, 0LL, L"Path", *((const unsigned __int16 **)a3 + 2));
    v7 = v10;
    if ( v10 < 0 )
    {
      v15 = 573LL;
    }
    else
    {
      v10 = SHRegSetString(hKeya, 0LL, L"DisplayName", *((const unsigned __int16 **)a3 + 4));
      v7 = v10;
      if ( v10 >= 0 )
      {
        *(_DWORD *)Data = *((_DWORD *)a3 + 2);
        v18 = *((_DWORD *)a3 + 3);
        Key = RegSetValueExW(hKeya, L"LastAccessedTime", 0, 0xBu, Data, 8u);
        if ( Key )
        {
          v14 = 577LL;
        }
        else
        {
          Key = RegSetValueExW(hKeya, L"Points", 0, 3u, (const BYTE *)a3 + 4, 4u);
          if ( !Key )
          {
            if ( *(_DWORD *)a3 != 1
              || (v10 = SHRegSetString(hKeya, 0LL, L"Arguments", *((const unsigned __int16 **)a3 + 3)),
                  v7 = v10,
                  v10 >= 0) )
            {
              v11 = ActivityTracker::_AddLocationData(this, hKeya);
              if ( v11 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x24B,
                  (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
                  (const char *)(unsigned int)v11);
              v7 = 0;
              goto LABEL_14;
            }
            v15 = 583LL;
            goto LABEL_28;
          }
          v14 = 578LL;
        }
LABEL_26:
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v14,
               (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
               (const char *)Key);
        goto LABEL_14;
      }
      v15 = 574LL;
    }
  }
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
    (const char *)(unsigned int)v10);
LABEL_14:
  if ( hKeya )
    RegCloseKey(hKeya);
  return v7;
}
