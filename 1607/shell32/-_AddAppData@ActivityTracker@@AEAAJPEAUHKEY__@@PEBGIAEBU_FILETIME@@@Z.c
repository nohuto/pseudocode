/*
 * XREFs of ?_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x1800A3354
 * Callers:
 *     _lambda_225b3f908421449566cd64e57784a50e_::operator() @ 0x180125270 (_lambda_225b3f908421449566cd64e57784a50e_--operator().c)
 * Callees:
 *     ?_AddAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x18001B2E0 (-_AddAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z @ 0x1800A2DDC (-_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180105A34 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180105AAC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAJ_K0@Z @ 0x180107A58 (-_EnsureCapacity@-$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ?GetAt@?$CTSimpleFixedArray@USortingData@ActivityTracker@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@@@QEBAJ_KAEAUSortingData@ActivityTracker@@@Z @ 0x18013709C (-GetAt@-$CTSimpleFixedArray@USortingData@ActivityTracker@@V-$CSimpleArrayStandardCompareHelper@U.c)
 *     ??$SortEx@VCSortingDataCompare@ActivityTracker@@@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAJAEBVCSortingDataCompare@ActivityTracker@@@Z @ 0x180137268 (--$SortEx@VCSortingDataCompare@ActivityTracker@@@-$CTSimpleArray@USortingData@ActivityTracker@@$.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall ActivityTracker::_AddAppData(
        ActivityTracker *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        const struct _FILETIME *a5)
{
  DWORD v6; // r14d
  DWORD v7; // edx
  HKEY *phkResult; // rax
  unsigned int v12; // eax
  signed int v13; // eax
  int v14; // ebx
  unsigned int ValueW; // eax
  unsigned __int64 v16; // rax
  char *v17; // rdx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  int v22; // eax
  int v24; // eax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned int v30; // eax
  _BYTE v31[8]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v32[3]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cbData; // [rsp+68h] [rbp-98h] BYREF
  __int64 pvData; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+90h] [rbp-70h]
  struct _FILETIME Data; // [rsp+98h] [rbp-68h] BYREF
  WCHAR SubKey[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v42; // [rsp+B0h] [rbp-50h]
  __int128 v43; // [rsp+C0h] [rbp-40h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  __int128 v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-10h]
  WCHAR Name[40]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  pv = 0LL;
  pvData = 0LL;
  v6 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v7 = 0;
  v39 = 0LL;
  cbData = 8;
  while ( 1 )
  {
    if ( RegEnumKeyW(a2, v7, Name, 0x27u) )
    {
      if ( v37 < 0x32 )
      {
LABEL_17:
        v22 = ActivityTracker::_AddAppSubKey(this, a2, a3, a4, a5);
        v14 = v22;
        if ( v22 >= 0 )
        {
          v14 = 0;
          goto LABEL_19;
        }
        v29 = 319LL;
        goto LABEL_47;
      }
      v22 = CTSimpleArray<ActivityTracker::SortingData,4294967294,CTPolicyCoTaskMem<ActivityTracker::SortingData>,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>,CSimpleArrayStandardMergeHelper<ActivityTracker::SortingData>>::SortEx<ActivityTracker::CSortingDataCompare>(
              &pv,
              v31);
      v14 = v22;
      if ( v22 >= 0 )
      {
        v22 = CTSimpleFixedArray<ActivityTracker::SortingData,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>>::GetAt(
                &pv,
                v28,
                SubKey);
        v14 = v22;
        if ( v22 >= 0 )
        {
          v30 = RegDeleteTreeW(a2, SubKey);
          if ( v30 )
          {
            v14 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x13B,
                    (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
                    (const char *)v30);
            goto LABEL_19;
          }
          goto LABEL_17;
        }
        v29 = 314LL;
      }
      else
      {
        v29 = 311LL;
      }
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
        (const char *)(unsigned int)v22);
      goto LABEL_19;
    }
    hkey = 0LL;
    ++v6;
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hkey);
    v12 = RegOpenKeyExW(a2, Name, 0, 0xF003Fu, phkResult);
    if ( v12 )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x113,
              (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
              (const char *)v12);
      goto LABEL_28;
    }
    memset(v32, 0, sizeof(v32));
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            v32,
            hkey,
            L"AppId");
    v14 = v13;
    if ( v13 < 0 )
    {
      v26 = 279LL;
      goto LABEL_37;
    }
    if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         v32,
                         a3,
                         -1LL) == 2 )
      break;
    memset_0(SubKey, 0, 0x4EuLL);
    v46 = 0LL;
    v13 = StringCchCopyW(SubKey, 0x27uLL, Name);
    v14 = v13;
    if ( v13 < 0 )
    {
      v26 = 296LL;
      goto LABEL_37;
    }
    pvData = 0LL;
    ValueW = RegGetValueW(hkey, 0LL, L"LastAccessedTime", 0x48u, 0LL, &pvData, &cbData);
    if ( ValueW )
    {
      v27 = 299LL;
      goto LABEL_33;
    }
    v46 = pvData;
    v16 = v37;
    if ( v37 == v39 )
    {
      v14 = CTSimpleArray<ActivityTracker::SortingData,4294967294,CTPolicyCoTaskMem<ActivityTracker::SortingData>,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>,CSimpleArrayStandardMergeHelper<ActivityTracker::SortingData>>::_EnsureCapacity(
              &pv,
              v37 + 1);
      if ( v14 < 0 )
      {
        v25 = (unsigned int)v14;
        v26 = 303LL;
        goto LABEL_38;
      }
      v16 = v37;
    }
    v37 = v16 + 1;
    v17 = (char *)pv + 88 * v16;
    if ( v17 )
    {
      v18 = v42;
      *(_OWORD *)v17 = *(_OWORD *)SubKey;
      v19 = v43;
      *((_OWORD *)v17 + 1) = v18;
      v20 = v44;
      *((_OWORD *)v17 + 2) = v19;
      v21 = v45;
      *((_OWORD *)v17 + 3) = v20;
      *(_QWORD *)&v20 = v46;
      *((_OWORD *)v17 + 4) = v21;
      *((_QWORD *)v17 + 10) = v20;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v32);
    if ( hkey )
      RegCloseKey(hkey);
    v7 = v6;
  }
  Data = *a5;
  ValueW = RegSetValueExW(hkey, L"LastAccessedTime", 0, 0xBu, (const BYTE *)&Data, cbData);
  if ( ValueW )
  {
    v27 = 285LL;
LABEL_33:
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v27,
            (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
            (const char *)ValueW);
  }
  else
  {
    v13 = SHRegSetDWORD(hkey, 0LL, L"LaunchCount", a4);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v24 = ActivityTracker::_AddLocationData(this, hkey);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x121,
          (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
          (const char *)(unsigned int)v24);
      v14 = 0;
      goto LABEL_27;
    }
    v26 = 286LL;
LABEL_37:
    v25 = (unsigned int)v13;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)v25);
  }
LABEL_27:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v32);
LABEL_28:
  if ( hkey )
    RegCloseKey(hkey);
LABEL_19:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v14;
}
