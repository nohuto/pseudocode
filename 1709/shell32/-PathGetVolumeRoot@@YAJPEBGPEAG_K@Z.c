/*
 * XREFs of ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180048584
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180079B60 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180044750 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x180044BB0 (-wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x1800476E4 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180062A88 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@C.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180079AC0 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18007AD00 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180196128 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x180269BAC (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathGetVolumeRoot(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  int Error; // ebx
  int v4; // edi
  DWORD FileAttributesW; // eax
  struct wil_details_RecordUsageResult *v6; // r9
  unsigned int v7; // ecx
  DWORD v8; // r15d
  BOOL v9; // r8d
  signed __int32 v10; // ebx
  char *FirstFileW; // rax
  unsigned __int64 v12; // r8
  char v13; // si
  int (*v15)(union wil_details_FeaturePropertyCache *, void *); // rdx
  __int64 v16; // rsi
  enum wil_VariantReportingKind *v17; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v18; // [rsp+48h] [rbp-C0h]
  __int16 v19; // [rsp+5Ch] [rbp-ACh]
  __int128 v20; // [rsp+60h] [rbp-A8h] BYREF
  int v21; // [rsp+70h] [rbp-98h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  char *v23; // [rsp+80h] [rbp-88h] BYREF
  __int128 *v24; // [rsp+88h] [rbp-80h] BYREF
  signed __int32 v25; // [rsp+90h] [rbp-78h]
  int v26; // [rsp+94h] [rbp-74h]
  __int128 *v27; // [rsp+98h] [rbp-70h] BYREF
  int v28; // [rsp+A0h] [rbp-68h]
  int v29; // [rsp+A4h] [rbp-64h]
  __int128 *v30; // [rsp+A8h] [rbp-60h] BYREF
  int v31; // [rsp+B0h] [rbp-58h]
  __int64 v32; // [rsp+B8h] [rbp-50h]
  signed __int32 v33; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v35; // [rsp+D0h] [rbp-38h] BYREF
  __int16 v36; // [rsp+D4h] [rbp-34h]
  _QWORD v37[2]; // [rsp+D8h] [rbp-30h] BYREF
  int v38; // [rsp+E8h] [rbp-20h]
  __int128 v39; // [rsp+F0h] [rbp-18h] BYREF
  BOOL v40; // [rsp+100h] [rbp-8h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+108h] [rbp+0h] BYREF
  WCHAR pszPath[264]; // [rsp+358h] [rbp+250h] BYREF

  *a2 = 0;
  Error = StringCchCopyW(pszPath, 0x104uLL, a1);
  if ( Error >= 0 )
  {
    if ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
    {
      v4 = wil_details_MapReportingKind(3, 1);
      while ( 1 )
      {
        FileAttributesW = GetFileAttributesW(pszPath);
        v7 = `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data;
        v8 = FileAttributesW;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
        {
          wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetCachedFeatureEnabledState();
          v7 = `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data;
        }
        v9 = 0;
        v35 = 9;
        LOBYTE(v19) = 3;
        v36 = v19;
        LODWORD(v34) = 3;
        v20 = 0uLL;
        v21 = 0;
        if ( v4 >= 0 )
        {
          if ( v4 <= 1 )
            goto LABEL_53;
          if ( v4 <= 3 )
            break;
          if ( v4 <= 5 )
          {
LABEL_53:
            v31 = v4;
            v32 = 1LL;
            v30 = &v20;
            v15 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheUsageCallback;
            if ( (v4 & 0xFFFFFFFB) != 0 )
              v15 = (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheOpportunityCallback;
            v9 = wil_details_ModifyFeatureData(
                   (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data,
                   v15,
                   &v30) == 0;
            v21 = v9;
            goto LABEL_15;
          }
          if ( v4 <= 7 )
            break;
        }
        if ( (unsigned int)(v4 - 320) <= 0x3F && v4 - 320 == ((v7 >> 7) & 0x3F) )
        {
          if ( (v7 & 0x40) != 0 )
            goto LABEL_14;
          LODWORD(v22) = 64;
          v27 = &v20;
          v28 = 64;
          v29 = 1;
          wil_details_ModifyFeatureData(
            (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data,
            (int (*)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyFlagCallback,
            &v27);
          v9 = v21;
        }
        *((_QWORD *)&v20 + 1) = (unsigned int)v4;
        DWORD1(v20) = 1;
LABEL_15:
        v40 = v9;
        v39 = v20;
        if ( g_wil_details_recordFeatureUsage )
        {
          if ( (char *)g_wil_details_recordFeatureUsage == (char *)wil::details::RecordFeatureUsageCallback )
            wil::details::RecordFeatureUsageCallback(
              (wil::details *)0x5E12F7,
              (_FILETIME)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data,
              (union wil_details_FeaturePropertyCache *)&v39,
              v6);
          else
            g_wil_details_recordFeatureUsage(
              0x5E12F7u,
              (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data,
              (struct wil_details_RecordUsageResult *)&v39);
          if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0x20 )
          {
            v37[0] = 0LL;
            v38 = 0;
            v37[1] = (unsigned int)v4;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD *))g_wil_details_recordFeatureUsage)(6165239LL, 0LL, v37);
          }
        }
        if ( !v40 && g_wil_details_pfnFeatureLoggingHook )
        {
          LOBYTE(v17) = 0;
          if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
            wil::details::FeatureLoggingHook(
              (wil::details *)0x5E12F7,
              (unsigned int)&v35,
              0LL,
              (const struct FEATURE_ERROR *)1,
              (__int64)&v34,
              0LL,
              v17,
              1,
              v18);
          else
            g_wil_details_pfnFeatureLoggingHook(
              0x5E12F7u,
              (const struct FEATURE_LOGGED_TRAITS *)&v35,
              0LL,
              1,
              (const enum wil_ReportingKind *)&v34,
              0LL,
              0,
              1uLL);
        }
        FirstFileW = (char *)FindFirstFileW(pszPath, &FindFileData);
        v23 = FirstFileW;
        if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL && (FindFileData.dwFileAttributes & 0x400) != 0 )
        {
          v16 = CfGetPlaceholderStateFromFindData(&FindFileData) & 1;
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v23);
          v13 = v16 ^ 1;
        }
        else
        {
          if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            FindClose(FirstFileW);
          v13 = 0;
        }
        if ( v8 == -1 )
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            return (unsigned int)Error;
        }
        else
        {
          Error = 0;
        }
        if ( (v8 & 0x10) == 0 || !v13 || (Error = PathResolveReparsePoints(pszPath, pszPath, v12), Error != 1) )
        {
          if ( Error < 0 )
            return (unsigned int)Error;
          if ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
            continue;
        }
        goto LABEL_33;
      }
      v33 = 0;
      switch ( v4 )
      {
        case 2:
          v33 = 0x10000;
          break;
        case 3:
          v33 = 0x40000;
          break;
        case 6:
          v33 = 0x20000;
          break;
        default:
          v33 = 0x80000;
          break;
      }
      v24 = &v20;
      v25 = v33;
      v26 = 0;
      while ( 1 )
      {
        v33 = `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data;
        v10 = `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data;
        if ( !(unsigned int)wil_details_SetPropertyFlagCallback((union wil_details_FeaturePropertyCache *)&v33, &v24) )
          break;
        if ( v10 == _InterlockedCompareExchange(
                      (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data,
                      v33,
                      v10) )
        {
          v9 = 0;
          v21 = 0;
          goto LABEL_15;
        }
      }
LABEL_14:
      v9 = 1;
      v21 = 1;
      goto LABEL_15;
    }
LABEL_33:
    Error = StringCchCopyW(a2, 0x104uLL, pszPath);
    if ( Error >= 0 )
      return (unsigned int)PathCchAddBackslash(a2, 0x104uLL);
  }
  return (unsigned int)Error;
}
