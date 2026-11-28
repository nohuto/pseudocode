/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C0127CA0
 * Callers:
 *     DriverEntry @ 0x1C020E048 (DriverEntry.c)
 * Callees:
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_D @ 0x1C0035F7C (WPP_SF_D.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 *     NtfsQueryValueKey @ 0x1C0128C88 (NtfsQueryValueKey.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned int v5; // esi
  int v6; // r12d
  unsigned int v7; // eax
  int v8; // r13d
  unsigned int v9; // edx
  unsigned int v10; // edi
  unsigned int v11; // r15d
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // r13
  int v22; // edx
  unsigned int v23; // eax
  PDEVICE_OBJECT v24; // rcx
  __int64 *v25; // rsi
  __int64 v26; // rdi
  _BYTE v27[4]; // [rsp+40h] [rbp-388h] BYREF
  int v28; // [rsp+44h] [rbp-384h]
  int v29; // [rsp+48h] [rbp-380h] BYREF
  PVOID P; // [rsp+50h] [rbp-378h] BYREF
  int v31; // [rsp+58h] [rbp-370h] BYREF
  const wchar_t *v32; // [rsp+60h] [rbp-368h]
  char v33; // [rsp+68h] [rbp-360h]
  char v34; // [rsp+69h] [rbp-35Fh]
  char v35; // [rsp+6Ah] [rbp-35Eh]
  char v36; // [rsp+6Bh] [rbp-35Dh]
  char v37; // [rsp+6Ch] [rbp-35Ch]
  char v38; // [rsp+6Dh] [rbp-35Bh]
  char v39; // [rsp+6Eh] [rbp-35Ah]
  char v40; // [rsp+6Fh] [rbp-359h]
  char v41; // [rsp+70h] [rbp-358h]
  char v42; // [rsp+71h] [rbp-357h]
  __int64 *v43; // [rsp+78h] [rbp-350h] BYREF
  unsigned int v44; // [rsp+80h] [rbp-348h]
  unsigned int v45; // [rsp+84h] [rbp-344h]
  unsigned int v46; // [rsp+88h] [rbp-340h]
  int v47; // [rsp+90h] [rbp-338h] BYREF
  const wchar_t *v48; // [rsp+98h] [rbp-330h]
  unsigned int v49; // [rsp+A0h] [rbp-328h]
  int v50; // [rsp+A4h] [rbp-324h]
  int v51; // [rsp+A8h] [rbp-320h]
  int v52; // [rsp+ACh] [rbp-31Ch]
  int v53; // [rsp+B0h] [rbp-318h]
  int v54; // [rsp+B4h] [rbp-314h]
  int v55; // [rsp+B8h] [rbp-310h]
  int v56; // [rsp+BCh] [rbp-30Ch]
  int v57; // [rsp+C0h] [rbp-308h]
  int v58; // [rsp+C4h] [rbp-304h]
  int v59; // [rsp+C8h] [rbp-300h]
  unsigned int v60; // [rsp+CCh] [rbp-2FCh]
  unsigned int v61; // [rsp+D0h] [rbp-2F8h]
  int v62; // [rsp+D8h] [rbp-2F0h] BYREF
  const wchar_t *v63; // [rsp+E0h] [rbp-2E8h]
  int v64; // [rsp+E8h] [rbp-2E0h]
  int v65; // [rsp+ECh] [rbp-2DCh]
  __int64 v66; // [rsp+F0h] [rbp-2D8h]
  __int64 v67; // [rsp+F8h] [rbp-2D0h]
  _BYTE v68[48]; // [rsp+100h] [rbp-2C8h] BYREF
  __int64 v69; // [rsp+130h] [rbp-298h] BYREF
  char v70; // [rsp+300h] [rbp-C8h] BYREF

  v67 = a1;
  v66 = a1;
  v43 = &v69;
  memset(v68, 0, 0x28uLL);
  v36 = 0;
  v29 = 156;
  P = &v70;
  v27[0] = 0;
  v53 = 0;
  v35 = 0;
  v58 = 0;
  v40 = 0;
  v50 = 0;
  v44 = 0;
  v45 = 16;
  v41 = 0;
  v49 = 0;
  v42 = 0;
  v46 = 0;
  v37 = 0;
  v54 = 0;
  v38 = 0;
  v51 = 70;
  v52 = 8;
  v64 = 100000;
  v65 = 25;
  v33 = 0;
  v34 = 0;
  v57 = 0;
  v39 = 0;
  v1 = NtfsInitializeTopLevelIrp((__int64)v68, 0, 0);
  v2 = NtfsInitializeIrpContext(0LL, 1, 0, (void **)&v43);
  if ( v2 < 0 )
    return;
  v3 = v1;
  v4 = (__int64)v43;
  NtfsUpdateIrpContextWithTopLevel((__int64)v43, v3);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v63 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
  v62 = 6815846;
  v48 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  v47 = 8126586;
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull(v4);
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4, v2);
    v32 = L"DisableDeleteNotification";
    v31 = 3407922;
    v28 = NtfsQueryValueKey(&v62, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27), v28 >= 0) )
      v53 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"DisableDeleteNotificationDrain";
    v31 = 4063292;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
      v58 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsDisable8dot3NameCreation";
    v31 = 3801144;
    v28 = NtfsQueryValueKey(&v62, &v31, &v29, &P, v27);
    if ( v28 < 0 && (v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27), v28 < 0) )
      v5 = 2;
    else
      v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v5 > 3 )
      v5 = 2;
    v32 = L"NtfsDisableLastAccessUpdate";
    v31 = 3670070;
    v28 = NtfsQueryValueKey(&v62, &v31, &v29, &P, v27);
    if ( v28 < 0 && (v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27), v28 < 0) )
      v6 = 1;
    else
      v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsForceReadOnlyMount";
    v31 = 3014700;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 < 0 )
      v59 = 0;
    else
      v59 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsDisableFileMetadataOptimization";
    v31 = 4718662;
    v28 = NtfsQueryValueKey(&v62, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27), v28 >= 0) )
      v50 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsDisableCompressionLimit";
    v31 = 3670070;
    v28 = NtfsQueryValueKey(&v62, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27), v28 >= 0) )
      v44 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v7 = v44;
    if ( v44 > 1 )
      v7 = 0;
    v44 = v7;
    v32 = L"NtfsDisableSpotCorruptionHandling";
    v31 = 4456514;
    v28 = NtfsQueryValueKey(&v62, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27), v28 >= 0) )
      v45 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsBypassSpotCorruptionHandlingOnCritical";
    v31 = 5636180;
    v28 = NtfsQueryValueKey(&v62, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27), v28 >= 0) )
      v49 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v8 = v49;
    if ( v49 > 0xF )
      v8 = 0;
    v49 = v8;
    v32 = L"NtfsMaxFspWorkerThreadsPerVolume";
    v31 = 4325440;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
    {
      v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v46 = v9;
      if ( v9 )
      {
        if ( v9 >= 3 )
        {
          if ( v9 > 0x3E8 )
            v9 = 1000;
          v46 = v9;
        }
        else
        {
          v46 = 3;
        }
      }
      else
      {
        v46 = 10;
      }
      v37 = 1;
    }
    v32 = L"NtfsMinTrimTotalSize";
    v31 = 2752552;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 < 0 )
    {
      v10 = 0x100000;
    }
    else
    {
      v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v10 < 0x10000 )
        v10 = 0x10000;
    }
    v32 = L"NtfsMaxTrimTotalSize";
    v31 = 2752552;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 < 0 )
    {
      v11 = 0x40000000;
    }
    else
    {
      v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v11 < NtfsMinTrimTotalSize )
        v11 = NtfsMinTrimTotalSize;
    }
    v32 = L"NtfsTrimListLengthThreshold";
    v31 = 3670070;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 < 0 )
    {
      v60 = 100000;
    }
    else
    {
      v60 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v60 < 0x2710 )
        goto LABEL_63;
    }
    v34 = 1;
LABEL_63:
    v32 = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
    v31 = 5767254;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 < 0 )
      v61 = 60000;
    else
      v61 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsDisableTrueAsyncCachedReads";
    v31 = 4194366;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
    {
      v54 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v38 = 1;
    }
    v32 = L"NtfsFileMetadataOptimizationThreshold";
    v31 = 4980810;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
    {
      v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v51 = v12;
      if ( v12 >= 0xA )
      {
        if ( v12 > 0x5A )
          v12 = 90;
        v51 = v12;
      }
      else
      {
        v51 = 10;
      }
    }
    v32 = L"NtfsMaxFileMetadataOptimizationThread";
    v31 = 4980810;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
    {
      v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v52 = v13;
      if ( v13 )
      {
        if ( v13 > 0x3E8 )
          v13 = 1000;
        v52 = v13;
      }
      else
      {
        v52 = 1;
      }
    }
    v32 = L"NtfsEnableDirectAccess";
    v31 = 3014700;
    v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27);
    if ( v28 >= 0 )
    {
      v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v39 = 1;
    }
    v32 = L"AllowHardLinkWithNoAccess";
    v31 = 3407922;
    v28 = NtfsQueryValueKey(&v62, &v31, &v29, &P, v27);
    if ( v28 < 0 && (v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27), v28 < 0) )
      v55 = 0;
    else
      v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v56 = 0;
    v32 = L"EnforceDirectoryChangeNotificationPermissionCheck";
    v31 = 6553698;
    v28 = NtfsQueryValueKey(&v62, &v31, &v29, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v47, &v31, &v29, &P, v27), v28 >= 0) )
      v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v36 = 1;
    v14 = dword_1C0078E70;
    if ( v53 == 1 )
    {
      if ( (dword_1C0078E70 & 0x80000) != 0 )
        goto LABEL_95;
      v14 = dword_1C0078E70 | 0x80000;
    }
    else
    {
      if ( (dword_1C0078E70 & 0x80000) == 0 )
        goto LABEL_95;
      v14 = dword_1C0078E70 & 0xFFF7FFFF;
    }
    dword_1C0078E70 = v14;
    v35 = 1;
LABEL_95:
    if ( v58 == 1 )
      v15 = v14 | 0x20000;
    else
      v15 = v14 & 0xFFFDFFFF;
    dword_1C0078E70 = v15;
    if ( dword_1C0078B70 != v5 )
    {
      dword_1C0078B70 = v5;
      v40 = 1;
    }
    if ( v6 == 1 )
      v16 = v15 | 0x40;
    else
      v16 = v15 & 0xFFFFFFBF;
    dword_1C0078E70 = v16;
    if ( v59 )
      v17 = v16 | 0x10;
    else
      v17 = v16 & 0xFFFFFFEF;
    dword_1C0078E70 = v17;
    if ( (v50 & 1) != 0 )
      v18 = v17 | 4;
    else
      v18 = v17 & 0xFFFFFFFB;
    dword_1C0078E70 = v18;
    if ( (v50 & 2) != 0 )
      v19 = v18 | 8;
    else
      v19 = v18 & 0xFFFFFFF7;
    dword_1C0078E70 = v19;
    if ( v44 == 1 )
      v20 = v19 | 0x200;
    else
      v20 = v19 & 0xFFFFFDFF;
    dword_1C0078E70 = v20;
    if ( v45 > 0xF )
      v45 = (v20 >> 14) & 1;
    if ( dword_1C0078B74 != v45 )
    {
      dword_1C0078B74 = v45;
      v41 = 1;
    }
    if ( dword_1C0078B78 != v8 )
    {
      dword_1C0078B78 = v8;
      v42 = 1;
    }
    v21 = v66;
    if ( v37 && v66 && dword_1C0079248 != v46 )
    {
      dword_1C0079248 = v46;
      dword_1C0079258 = v46 < 0x2EE ? 1000 : 2000;
    }
    v22 = NtfsMaxTrimTotalSize;
    if ( NtfsMaxTrimTotalSize < v10 )
    {
      v10 = NtfsMaxTrimTotalSize;
      v33 = 1;
    }
    v23 = NtfsMinTrimTotalSize;
    if ( NtfsMinTrimTotalSize == v10 )
    {
      v24 = WPP_GLOBAL_Control;
      v25 = v43;
    }
    else
    {
      v24 = WPP_GLOBAL_Control;
      v25 = v43;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v43 || (*((_DWORD *)v43 + 3) & 0x100000) == 0) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_044140447df43a375481ec9ee8367e8e_Traceguids,
          v10);
        v22 = NtfsMaxTrimTotalSize;
        v24 = WPP_GLOBAL_Control;
      }
      v23 = v10;
      NtfsMinTrimTotalSize = v10;
      v33 = 1;
    }
    if ( v11 < v23 )
      v11 = v23;
    if ( v22 != v11 )
    {
      if ( v24 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v24 + 11) & 0x100000) != 0
        && *((_BYTE *)v24 + 41) >= 4u
        && (!v25 || (*((_DWORD *)v25 + 3) & 0x100000) == 0) )
      {
        WPP_SF_D(*((_QWORD *)v24 + 3), 0xCu, (__int64)&WPP_044140447df43a375481ec9ee8367e8e_Traceguids, v11);
      }
      NtfsMaxTrimTotalSize = v11;
      v33 = 1;
    }
    if ( v34 )
      NtfsTrimListLengthThreshold = v60;
    NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v61 / KeQueryTimeIncrement();
    if ( v38 )
    {
      if ( v54 )
      {
        if ( v54 == 1 )
          LOBYTE(word_1C007925C) = 1;
      }
      else
      {
        LOBYTE(word_1C007925C) = 0;
      }
    }
    if ( v51 != dword_1C007924C )
      dword_1C007924C = v51;
    if ( v52 != dword_1C007903C )
      dword_1C007903C = v52;
    if ( v64 != dword_1C0079250 )
      dword_1C0079250 = v64;
    if ( v65 != dword_1C0079254 )
      dword_1C0079254 = v65;
    if ( v39 )
      HIBYTE(word_1C007925C) = v57 != 0;
    byte_1C007925E = v55 == 1;
    byte_1C007925F = v56 != 0;
    ExReleaseResourceLite(&Resource);
    v36 = 0;
    if ( v21 )
    {
      v26 = (__int64)v43;
      if ( v35 )
        NtfsForEachVcb((__int64)v43, 0LL, 0LL, (__int64)NtfsUpdateDeleteNotificationVolumeSetting, 0LL, 0, 0);
      if ( v33 )
        NtfsForEachVcb(v26, 0LL, 0LL, (__int64)NtfsUpdateTrimLimitsVolumeSetting, 0LL, 0, 0);
      if ( v40 )
        NtfsForEachVcb(v26, 0LL, 0LL, (__int64)NtfsUpdateShortNameCreationVolumeSetting, 0LL, 0, 0);
      if ( v41 || v42 )
        NtfsForEachVcb(v26, 0LL, 0LL, (__int64)NtfsUpdateCorruptionHandlingVolumeSetting, 0LL, 0, 0);
    }
    v4 = (__int64)v43;
    NtfsExtendedCompleteRequestInternal((__int64)v43, 0LL, 0, 0, 1);
    v2 = v28;
  }
  while ( v28 == -1073741608 || v28 == -1073741432 );
  if ( v27[0] )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
  KeLeaveCriticalRegion();
}
