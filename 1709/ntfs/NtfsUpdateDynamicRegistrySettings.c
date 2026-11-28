/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C0156A30
 * Callers:
 *     DriverEntry @ 0x1C022ABAC (DriverEntry.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_d @ 0x1C0040D28 (WPP_SF_d.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsQueryValueKey @ 0x1C0157A24 (NtfsQueryValueKey.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned int v5; // r15d
  int v6; // r13d
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // edi
  unsigned int v11; // esi
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // r12d
  unsigned int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  __int64 *v23; // r15
  __int64 v24; // rdi
  _BYTE v25[4]; // [rsp+40h] [rbp-378h] BYREF
  int v26; // [rsp+44h] [rbp-374h]
  int v27; // [rsp+48h] [rbp-370h] BYREF
  PVOID P; // [rsp+50h] [rbp-368h] BYREF
  int v29; // [rsp+58h] [rbp-360h] BYREF
  const wchar_t *v30; // [rsp+60h] [rbp-358h]
  char v31; // [rsp+68h] [rbp-350h]
  char v32; // [rsp+69h] [rbp-34Fh]
  char v33; // [rsp+6Ah] [rbp-34Eh]
  char v34; // [rsp+6Bh] [rbp-34Dh]
  char v35; // [rsp+6Ch] [rbp-34Ch]
  char v36; // [rsp+6Dh] [rbp-34Bh]
  char v37; // [rsp+6Eh] [rbp-34Ah]
  char v38; // [rsp+6Fh] [rbp-349h]
  char v39; // [rsp+70h] [rbp-348h]
  char v40; // [rsp+71h] [rbp-347h]
  __int64 *v41; // [rsp+78h] [rbp-340h] BYREF
  unsigned int v42; // [rsp+80h] [rbp-338h]
  unsigned int v43; // [rsp+84h] [rbp-334h]
  unsigned int v44; // [rsp+88h] [rbp-330h]
  unsigned int v45; // [rsp+8Ch] [rbp-32Ch]
  int v46; // [rsp+90h] [rbp-328h] BYREF
  const wchar_t *v47; // [rsp+98h] [rbp-320h]
  int v48; // [rsp+A0h] [rbp-318h]
  int v49; // [rsp+A4h] [rbp-314h]
  int v50; // [rsp+A8h] [rbp-310h]
  int v51; // [rsp+ACh] [rbp-30Ch]
  int v52; // [rsp+B0h] [rbp-308h]
  unsigned int v53; // [rsp+B4h] [rbp-304h]
  unsigned int v54; // [rsp+B8h] [rbp-300h]
  int v55; // [rsp+BCh] [rbp-2FCh]
  int v56; // [rsp+C0h] [rbp-2F8h]
  int v57; // [rsp+C4h] [rbp-2F4h]
  int v58; // [rsp+C8h] [rbp-2F0h] BYREF
  const wchar_t *v59; // [rsp+D0h] [rbp-2E8h]
  int v60; // [rsp+D8h] [rbp-2E0h]
  int v61; // [rsp+DCh] [rbp-2DCh]
  _BYTE v62[48]; // [rsp+E0h] [rbp-2D8h] BYREF
  __int64 v63; // [rsp+110h] [rbp-2A8h] BYREF
  char v64; // [rsp+2E0h] [rbp-D8h] BYREF

  v41 = &v63;
  memset(v62, 0, 0x28uLL);
  v34 = 0;
  v27 = 156;
  P = &v64;
  v25[0] = 0;
  v51 = 0;
  v33 = 0;
  v56 = 0;
  v38 = 0;
  v50 = 0;
  v42 = 0;
  v43 = 16;
  v39 = 0;
  v44 = 1;
  v40 = 0;
  v45 = 0;
  v35 = 0;
  v52 = 0;
  v36 = 0;
  v48 = 70;
  v49 = 8;
  v60 = 100000;
  v61 = 25;
  v31 = 0;
  v32 = 0;
  v55 = 0;
  v37 = 0;
  v1 = NtfsInitializeTopLevelIrp((__int64)v62, 0, 0);
  v2 = NtfsInitializeIrpContext(0LL, 1, 0, (void **)&v41);
  if ( v2 < 0 )
    return;
  v3 = v1;
  v4 = (__int64)v41;
  NtfsUpdateIrpContextWithTopLevel((__int64)v41, v3);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v59 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
  v58 = 6815846;
  v47 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  v46 = 8126586;
  v5 = 2;
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull(v4);
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4, v2);
    v30 = L"DisableDeleteNotification";
    v29 = 3407922;
    v26 = NtfsQueryValueKey(&v58, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25), v26 >= 0) )
      v51 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"DisableDeleteNotificationDrain";
    v29 = 4063292;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
      v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisable8dot3NameCreation";
    v29 = 3801144;
    v26 = NtfsQueryValueKey(&v58, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25), v26 >= 0) )
      v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v5 > 3 )
      v5 = 2;
    v30 = L"NtfsDisableLastAccessUpdate";
    v29 = 3670070;
    v26 = NtfsQueryValueKey(&v58, &v29, &v27, &P, v25);
    if ( v26 < 0 && (v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25), v26 < 0) )
      v6 = 1;
    else
      v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsForceReadOnlyMount";
    v29 = 3014700;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 < 0 )
      v57 = 0;
    else
      v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisableFileMetadataOptimization";
    v29 = 4718662;
    v26 = NtfsQueryValueKey(&v58, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25), v26 >= 0) )
      v50 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisableCompressionLimit";
    v29 = 3670070;
    v26 = NtfsQueryValueKey(&v58, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25), v26 >= 0) )
      v42 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v7 = v42;
    if ( v42 > 1 )
      v7 = 0;
    v42 = v7;
    v30 = L"NtfsDisableSpotCorruptionHandling";
    v29 = 4456514;
    v26 = NtfsQueryValueKey(&v58, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25), v26 >= 0) )
      v43 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsBypassSpotCorruptionHandlingOnCritical";
    v29 = 5636180;
    v26 = NtfsQueryValueKey(&v58, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25), v26 >= 0) )
      v44 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v8 = v44;
    if ( v44 > 0xF )
      v8 = 1;
    v44 = v8;
    v30 = L"NtfsMaxFspWorkerThreadsPerVolume";
    v29 = 4325440;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v45 = v9;
      if ( v9 )
      {
        if ( v9 >= 3 )
        {
          if ( v9 > 0x3E8 )
            v9 = 1000;
          v45 = v9;
        }
        else
        {
          v45 = 3;
        }
      }
      else
      {
        v45 = 10;
      }
      v35 = 1;
    }
    v30 = L"NtfsMinTrimTotalSize";
    v29 = 2752552;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v10 = 0x100000;
    }
    else
    {
      v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v10 < 0x200000 )
        v10 = 0x200000;
    }
    v30 = L"NtfsMaxTrimTotalSize";
    v29 = 2752552;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v11 = 0x40000000;
    }
    else
    {
      v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v11 < NtfsMinTrimTotalSize )
        v11 = NtfsMinTrimTotalSize;
    }
    v30 = L"NtfsTrimListLengthThreshold";
    v29 = 3670070;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v53 = 100000;
    }
    else
    {
      v53 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v53 < 0x2710 )
        goto LABEL_62;
    }
    v32 = 1;
LABEL_62:
    v30 = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
    v29 = 5767254;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 < 0 )
      v54 = 60000;
    else
      v54 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisableTrueAsyncCachedReads";
    v29 = 4194366;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v52 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v36 = 1;
    }
    v30 = L"NtfsFileMetadataOptimizationThreshold";
    v29 = 4980810;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v48 = v12;
      if ( v12 >= 0xA )
      {
        if ( v12 > 0x5A )
          v12 = 90;
        v48 = v12;
      }
      else
      {
        v48 = 10;
      }
    }
    v30 = L"NtfsMaxFileMetadataOptimizationThread";
    v29 = 4980810;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v49 = v13;
      if ( v13 )
      {
        if ( v13 > 0x3E8 )
          v13 = 1000;
        v49 = v13;
      }
      else
      {
        v49 = 1;
      }
    }
    v30 = L"NtfsEnableDirectAccess";
    v29 = 3014700;
    v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v37 = 1;
    }
    v30 = L"AllowHardLinkWithNoAccess";
    v29 = 3407922;
    v26 = NtfsQueryValueKey(&v58, &v29, &v27, &P, v25);
    if ( v26 < 0 && (v26 = NtfsQueryValueKey(&v46, &v29, &v27, &P, v25), v26 < 0) )
      v14 = 0;
    else
      v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v34 = 1;
    v15 = dword_1C00841F0;
    if ( v51 == 1 )
    {
      if ( (dword_1C00841F0 & 0x80000) != 0 )
        goto LABEL_91;
      v15 = dword_1C00841F0 | 0x80000;
    }
    else
    {
      if ( (dword_1C00841F0 & 0x80000) == 0 )
        goto LABEL_91;
      v15 = dword_1C00841F0 & 0xFFF7FFFF;
    }
    dword_1C00841F0 = v15;
    v33 = 1;
LABEL_91:
    if ( v56 == 1 )
      v16 = v15 | 0x20000;
    else
      v16 = v15 & 0xFFFDFFFF;
    dword_1C00841F0 = v16;
    if ( dword_1C0083EF0 != v5 )
    {
      dword_1C0083EF0 = v5;
      v38 = 1;
    }
    if ( v6 == 1 )
      v17 = v16 | 0x40;
    else
      v17 = v16 & 0xFFFFFFBF;
    dword_1C00841F0 = v17;
    if ( v57 )
      v18 = v17 | 0x10;
    else
      v18 = v17 & 0xFFFFFFEF;
    dword_1C00841F0 = v18;
    if ( (v50 & 1) != 0 )
      v19 = v18 | 4;
    else
      v19 = v18 & 0xFFFFFFFB;
    dword_1C00841F0 = v19;
    if ( (v50 & 2) != 0 )
      v20 = v19 | 8;
    else
      v20 = v19 & 0xFFFFFFF7;
    dword_1C00841F0 = v20;
    if ( v42 == 1 )
      v21 = v20 | 0x200;
    else
      v21 = v20 & 0xFFFFFDFF;
    dword_1C00841F0 = v21;
    if ( v43 > 0xF )
      v43 = (v21 >> 14) & 1;
    if ( dword_1C0083EF4 != v43 )
    {
      dword_1C0083EF4 = v43;
      v39 = 1;
    }
    if ( dword_1C0083EF8 != v44 )
    {
      dword_1C0083EF8 = v44;
      v40 = 1;
    }
    if ( v35 && a1 && dword_1C00845D8 != v45 )
    {
      dword_1C00845D8 = v45;
      dword_1C00845E8 = v45 < 0x2EE ? 1000 : 2000;
    }
    if ( NtfsMaxTrimTotalSize < v10 )
    {
      v10 = NtfsMaxTrimTotalSize;
      v31 = 1;
    }
    v22 = NtfsMinTrimTotalSize;
    if ( NtfsMinTrimTotalSize == v10 )
    {
      v23 = v41;
    }
    else
    {
      v23 = v41;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v41 || (*((_DWORD *)v41 + 3) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_ba9fb2262eeb3718e4557c873f244442_Traceguids,
          v10);
      }
      v22 = v10;
      NtfsMinTrimTotalSize = v10;
      v31 = 1;
    }
    if ( v11 < v22 )
      v11 = v22;
    if ( NtfsMaxTrimTotalSize != v11 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v23 || (*((_DWORD *)v23 + 3) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_ba9fb2262eeb3718e4557c873f244442_Traceguids,
          v11);
      }
      NtfsMaxTrimTotalSize = v11;
      v31 = 1;
    }
    if ( v32 )
      NtfsTrimListLengthThreshold = v53;
    NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v54 / KeQueryTimeIncrement();
    if ( v36 )
    {
      if ( v52 )
      {
        if ( v52 == 1 )
          LOBYTE(word_1C00845EC) = 1;
      }
      else
      {
        LOBYTE(word_1C00845EC) = 0;
      }
    }
    if ( v48 != dword_1C00845DC )
      dword_1C00845DC = v48;
    if ( v49 != dword_1C00843CC )
      dword_1C00843CC = v49;
    if ( v60 != dword_1C00845E0 )
      dword_1C00845E0 = 100000;
    if ( v61 != dword_1C00845E4 )
      dword_1C00845E4 = 25;
    if ( v37 )
      HIBYTE(word_1C00845EC) = v55 != 0;
    byte_1C00845EE = v14 == 1;
    ExReleaseResourceLite(&Resource);
    v34 = 0;
    if ( a1 )
    {
      v24 = (__int64)v41;
      if ( v33 )
        NtfsForEachVcb((__int64)v41, 0LL, 0LL, (__int64)NtfsUpdateDeleteNotificationVolumeSetting, 0LL, 0, 0);
      if ( v31 )
        NtfsForEachVcb(v24, 0LL, 0LL, (__int64)NtfsUpdateTrimLimitsVolumeSetting, 0LL, 0, 0);
      if ( v38 )
        NtfsForEachVcb(v24, 0LL, 0LL, (__int64)NtfsUpdateShortNameCreationVolumeSetting, 0LL, 0, 0);
      if ( v39 || v40 )
        NtfsForEachVcb(v24, 0LL, 0LL, (__int64)NtfsUpdateCorruptionHandlingVolumeSetting, 0LL, 0, 0);
    }
    v4 = (__int64)v41;
    NtfsExtendedCompleteRequestInternal((__int64)v41, 0LL, 0, 0LL, 1);
    v2 = v26;
    v5 = 2;
  }
  while ( v26 == -1073741608 || v26 == -1073741432 );
  if ( v25[0] )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
  KeLeaveCriticalRegion();
}
