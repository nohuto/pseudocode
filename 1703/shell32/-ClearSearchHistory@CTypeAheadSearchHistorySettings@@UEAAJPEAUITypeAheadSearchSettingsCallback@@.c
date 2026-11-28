/*
 * XREFs of ?ClearSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJPEAUITypeAheadSearchSettingsCallback@@@Z @ 0x18046A8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x18046AD48 (-_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CTypeAheadSearchHistorySettings::ClearSearchHistory(
        CTypeAheadSearchHistorySettings *this,
        struct ITypeAheadSearchSettingsCallback *a2)
{
  HRESULT v3; // edi
  __int64 v4; // rbx
  HKEY v5; // rcx
  __int64 v6; // rcx
  HKEY hkey; // [rsp+38h] [rbp-D0h] BYREF
  struct IUnknown *v9; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-B0h] BYREF
  void *ppv; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v14[16]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR SubKey[512]; // [rsp+78h] [rbp-90h] BYREF

  ppv = 0LL;
  v3 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_EnumItems,
           &GUID_70629033_e363_4a28_a567_0db78006e6d7,
           &v12);
    if ( v3 >= 0 )
    {
      v9 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, _BYTE *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 1LL,
                 &v9,
                 v14) )
      {
        v11 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v9->lpVtbl->QueryInterface)(
               v9,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v11) >= 0 )
        {
          pv = 0LL;
          v4 = v11;
          CoTaskMemFree(0LL);
          if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v4 + 136LL))(
                 v4,
                 &PKEY_AppUserModel_PackageFamilyName,
                 &pv) >= 0 )
          {
            hkey = 0LL;
            if ( _CreateHistoryKeyForPackage((const unsigned __int16 *)pv, 0LL, 0LL, 0x2001Fu, &hkey) >= 0 )
              SHDeleteKeyW(hkey, 0LL);
            v5 = hkey;
            hkey = 0LL;
            if ( v5 )
              RegCloseKey(v5);
          }
          CoTaskMemFree(pv);
        }
        ATL::AtlComPtrAssign(&v9, 0LL);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  if ( (int)StringCchPrintfW(
              SubKey,
              512LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\%s",
              L"SearchHistory") >= 0 )
    RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
  if ( a2 )
    (*(void (__fastcall **)(struct ITypeAheadSearchSettingsCallback *, _QWORD))(*(_QWORD *)a2 + 24LL))(
      a2,
      (unsigned int)v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &TypeAhead_SearchHistoryCleared_Info);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return (unsigned int)v3;
}
