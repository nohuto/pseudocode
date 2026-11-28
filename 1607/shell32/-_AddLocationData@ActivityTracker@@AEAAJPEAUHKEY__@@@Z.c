/*
 * XREFs of ?_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z @ 0x1800A2DDC
 * Callers:
 *     ?_AddAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x18001B2E0 (-_AddAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ?_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x1800A3354 (-_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ?_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x180135F54 (-_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
 *     ?_AddRecentItemSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x1801366B8 (-_AddRecentItemSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIGeocoordinateWithPoint@Geolocation@Devices@Windows@@@?$ComPtr@UIGeocoordinate@Geolocation@Devices@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGeocoordinateWithPoint@Geolocation@Devices@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180019A1C (--$As@UIGeocoordinateWithPoint@Geolocation@Devices@Windows@@@-$ComPtr@UIGeocoordinate@Geolocatio.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ConvertCapabilitiesStringToCapabilitiesFlag@CortanaCapabilities@@YAJPEBG_KPEAW4CapabilityFlags@1@@Z @ 0x180073BDC (-ConvertCapabilitiesStringToCapabilitiesFlag@CortanaCapabilities@@YAJPEBG_KPEAW4CapabilityFlags@.c)
 *     ?_GetLocation@ActivityTracker@@AEAAJPEAPEAUIGeocoordinate@Geolocation@Devices@Windows@@@Z @ 0x1800A2C68 (-_GetLocation@ActivityTracker@@AEAAJPEAPEAUIGeocoordinate@Geolocation@Devices@Windows@@@Z.c)
 *     ?GetCortanaCapabilities@CortanaCapabilities@@YAJPEAPEAG@Z @ 0x1800A4870 (-GetCortanaCapabilities@CortanaCapabilities@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ActivityTracker::_AddLocationData(ActivityTracker *this, HKEY hKey)
{
  unsigned __int16 **v4; // rdx
  int CortanaCapabilities; // eax
  unsigned int v6; // ebx
  enum CortanaCapabilities::CapabilityFlags *v7; // r9
  int Location; // eax
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  struct Windows::Devices::Geolocation::IGeocoordinate *v18; // [rsp+30h] [rbp-29h] BYREF
  __int64 v19; // [rsp+38h] [rbp-21h] BYREF
  __int64 v20; // [rsp+40h] [rbp-19h] BYREF
  CortanaCapabilities *v21; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int16 *v22; // [rsp+50h] [rbp-9h]
  __int64 v23; // [rsp+58h] [rbp-1h]
  BYTE Data[8]; // [rsp+60h] [rbp+7h] BYREF
  BYTE lpData[8]; // [rsp+68h] [rbp+Fh] BYREF
  BYTE v26[8]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v27[3]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
  v22 = (unsigned __int16 *)-1LL;
  v23 = -1LL;
  CortanaCapabilities = CortanaCapabilities::GetCortanaCapabilities((CortanaCapabilities *)&v21, v4);
  v6 = CortanaCapabilities;
  if ( CortanaCapabilities < 0 )
  {
    v15 = 637LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)CortanaCapabilities);
    goto LABEL_5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v21);
  CortanaCapabilities = CortanaCapabilities::ConvertCapabilitiesStringToCapabilitiesFlag(
                          (const wchar_t *)v21,
                          v22,
                          (int *)&v18,
                          v7);
  v6 = CortanaCapabilities;
  if ( CortanaCapabilities < 0 )
  {
    v15 = 640LL;
    goto LABEL_20;
  }
  if ( ((unsigned __int8)v18 & 0x30) != 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
    Location = ActivityTracker::_GetLocation(this, &v18);
    v6 = Location;
    if ( Location < 0 )
    {
      v14 = 645LL;
    }
    else
    {
      Location = (*(__int64 (__fastcall **)(struct Windows::Devices::Geolocation::IGeocoordinate *, BYTE *))(*(_QWORD *)v18 + 72LL))(
                   v18,
                   v26);
      v6 = Location;
      if ( Location >= 0 )
      {
        v20 = 0LL;
        v10 = Microsoft::WRL::ComPtr<Windows::Devices::Geolocation::IGeocoordinate>::As<Windows::Devices::Geolocation::IGeocoordinateWithPoint>(
                &v18,
                &v20);
        v6 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x28B,
            (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
            (const char *)(unsigned int)v10);
LABEL_31:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
          goto LABEL_17;
        }
        v19 = 0LL;
        v11 = v20;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, &v19);
        v6 = v12;
        if ( v12 < 0 )
        {
          v16 = 654LL;
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v19 + 48LL))(v19, v27);
          v6 = v12;
          if ( v12 >= 0 )
          {
            *(_QWORD *)Data = v27[0];
            *(_QWORD *)lpData = v27[1];
            v13 = RegSetValueExW(hKey, L"Latitude", 0, 3u, Data, 8u);
            if ( v13 )
            {
              v17 = 662LL;
            }
            else
            {
              v13 = RegSetValueExW(hKey, L"Longitude", 0, 3u, lpData, 8u);
              if ( v13 )
              {
                v17 = 663LL;
              }
              else
              {
                v13 = RegSetValueExW(hKey, L"AccuracyInMeters", 0, 3u, v26, 8u);
                if ( !v13 )
                {
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
                  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
                  goto LABEL_4;
                }
                v17 = 664LL;
              }
            }
            v6 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)v17,
                   (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
                   (const char *)v13);
            goto LABEL_30;
          }
          v16 = 657LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
          (const char *)(unsigned int)v12);
LABEL_30:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        goto LABEL_31;
      }
      v14 = 648LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)Location);
LABEL_17:
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v18);
    goto LABEL_5;
  }
LABEL_4:
  v6 = 0;
LABEL_5:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
  return v6;
}
