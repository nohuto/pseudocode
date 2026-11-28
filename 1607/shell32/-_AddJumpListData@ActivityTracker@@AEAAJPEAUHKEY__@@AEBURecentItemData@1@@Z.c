/*
 * XREFs of ?_AddJumpListData@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x180135F54
 * Callers:
 *     ?_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1801362A4 (-_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z @ 0x1800A2DDC (-_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z.c)
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAJ_K0@Z @ 0x180107A58 (-_EnsureCapacity@-$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ?_AddRecentItemSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x1801366B8 (-_AddRecentItemSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
 *     ?_IsRecentItemTracked@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@PEA_N@Z @ 0x180136898 (-_IsRecentItemTracked@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@PEA_N@Z.c)
 *     ?GetAt@?$CTSimpleFixedArray@USortingData@ActivityTracker@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@@@QEBAJ_KAEAUSortingData@ActivityTracker@@@Z @ 0x18013709C (-GetAt@-$CTSimpleFixedArray@USortingData@ActivityTracker@@V-$CSimpleArrayStandardCompareHelper@U.c)
 *     ??$SortEx@VCSortingDataCompare@ActivityTracker@@@?$CTSimpleArray@USortingData@ActivityTracker@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardCompareHelper@USortingData@ActivityTracker@@@@V?$CSimpleArrayStandardMergeHelper@USortingData@ActivityTracker@@@@@@QEAAJAEBVCSortingDataCompare@ActivityTracker@@@Z @ 0x180137268 (--$SortEx@VCSortingDataCompare@ActivityTracker@@@-$CTSimpleArray@USortingData@ActivityTracker@@$.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall ActivityTracker::_AddJumpListData(
        ActivityTracker *this,
        HKEY hKey,
        const struct ActivityTracker::RecentItemData *a3)
{
  DWORD v3; // r14d
  DWORD v7; // edx
  unsigned int ValueW; // eax
  ActivityTracker *v9; // rcx
  int IsRecentItemTracked; // eax
  int v11; // ebx
  size_t *v12; // r8
  HRESULT v13; // eax
  unsigned __int64 v14; // rax
  char *v15; // rdx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  signed int v20; // eax
  int v21; // eax
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  bool v31[8]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 pvData; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h]
  BYTE Data[4]; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+84h] [rbp-7Ch]
  wchar_t pszDest[8]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v42; // [rsp+A0h] [rbp-60h]
  __int128 v43; // [rsp+B0h] [rbp-50h]
  __int128 v44; // [rsp+C0h] [rbp-40h]
  __int128 v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-20h]
  WCHAR Name[40]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  pcbData = 8;
  pv = 0LL;
  v3 = 0;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v7 = 0;
  pvData = 0LL;
  while ( 1 )
  {
    if ( RegEnumKeyW(hKey, v7, Name, 0x27u) )
    {
      if ( v36 >= 0xA )
      {
        v23 = CTSimpleArray<ActivityTracker::SortingData,4294967294,CTPolicyCoTaskMem<ActivityTracker::SortingData>,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>,CSimpleArrayStandardMergeHelper<ActivityTracker::SortingData>>::SortEx<ActivityTracker::CSortingDataCompare>(
                &pv,
                v31);
        v11 = v23;
        if ( v23 < 0 )
        {
          v29 = 502LL;
        }
        else
        {
          v23 = CTSimpleFixedArray<ActivityTracker::SortingData,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>>::GetAt(
                  &pv,
                  v24,
                  pszDest);
          v11 = v23;
          if ( v23 >= 0 )
          {
            v25 = RegDeleteKeyExW(hKey, pszDest, 0, 0);
            if ( v25 )
            {
              v11 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x1FA,
                      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
                      (const char *)v25);
              goto LABEL_24;
            }
            goto LABEL_31;
          }
          v29 = 505LL;
        }
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_24;
      }
LABEL_31:
      v23 = ActivityTracker::_AddRecentItemSubKey(this, hKey, a3);
      v11 = v23;
      if ( v23 >= 0 )
      {
        v11 = 0;
        goto LABEL_24;
      }
      v29 = 510LL;
      goto LABEL_47;
    }
    hkey = 0LL;
    ++v3;
    ValueW = RegOpenKeyExW(hKey, Name, 0, 0xF003Fu, &hkey);
    if ( ValueW )
    {
      v28 = 464LL;
      goto LABEL_42;
    }
    v31[0] = 0;
    IsRecentItemTracked = ActivityTracker::_IsRecentItemTracked(v9, hkey, a3, v31);
    v11 = IsRecentItemTracked;
    if ( IsRecentItemTracked < 0 )
    {
      v26 = (unsigned int)IsRecentItemTracked;
      v27 = 467LL;
      goto LABEL_35;
    }
    if ( v31[0] )
      break;
    memset_0(pszDest, 0, 0x4EuLL);
    v46 = 0LL;
    v13 = StringCopyWorkerW_1(pszDest, 0x27uLL, v12, Name, (size_t)phkResult);
    v11 = v13;
    if ( v13 < 0 )
    {
      v26 = (unsigned int)v13;
      v27 = 487LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
        (const char *)v26);
      goto LABEL_22;
    }
    pvData = 0LL;
    ValueW = RegGetValueW(hkey, 0LL, L"LastAccessedTime", 0x48u, 0LL, &pvData, &pcbData);
    if ( ValueW )
    {
      v28 = 490LL;
      goto LABEL_42;
    }
    v46 = pvData;
    v14 = v36;
    if ( v36 == v38 )
    {
      v11 = CTSimpleArray<ActivityTracker::SortingData,4294967294,CTPolicyCoTaskMem<ActivityTracker::SortingData>,CSimpleArrayStandardCompareHelper<ActivityTracker::SortingData>,CSimpleArrayStandardMergeHelper<ActivityTracker::SortingData>>::_EnsureCapacity(
              (__int64)&pv,
              v36 + 1);
      if ( v11 < 0 )
      {
        v26 = (unsigned int)v11;
        v27 = 494LL;
        goto LABEL_35;
      }
      v14 = v36;
    }
    v36 = v14 + 1;
    v15 = (char *)pv + 88 * v14;
    if ( v15 )
    {
      v16 = v42;
      *(_OWORD *)v15 = *(_OWORD *)pszDest;
      v17 = v43;
      *((_OWORD *)v15 + 1) = v16;
      v18 = v44;
      *((_OWORD *)v15 + 2) = v17;
      v19 = v45;
      *((_OWORD *)v15 + 3) = v18;
      *(_QWORD *)&v18 = v46;
      *((_OWORD *)v15 + 4) = v19;
      *((_QWORD *)v15 + 10) = v18;
    }
    if ( hkey )
      RegCloseKey(hkey);
    v7 = v3;
  }
  v20 = SHRegSetDWORD(hkey, 0LL, L"Type", *(_DWORD *)a3);
  v11 = v20;
  if ( v20 < 0 )
  {
    v26 = (unsigned int)v20;
    v27 = 473LL;
    goto LABEL_35;
  }
  *(_DWORD *)Data = *((_DWORD *)a3 + 2);
  v40 = *((_DWORD *)a3 + 3);
  ValueW = RegSetValueExW(hkey, L"LastAccessedTime", 0, 0xBu, Data, 8u);
  if ( ValueW )
  {
    v28 = 476LL;
  }
  else
  {
    ValueW = RegSetValueExW(hkey, L"Points", 0, 3u, (const BYTE *)a3 + 4, 4u);
    if ( !ValueW )
    {
      v21 = ActivityTracker::_AddLocationData(this, hkey);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1E0,
          (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
          (const char *)(unsigned int)v21);
      v11 = 0;
      goto LABEL_22;
    }
    v28 = 477LL;
  }
LABEL_42:
  v11 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)v28,
          (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
          (const char *)ValueW);
LABEL_22:
  if ( hkey )
    RegCloseKey(hkey);
LABEL_24:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v11;
}
