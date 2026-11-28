/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C012FE50
 * Callers:
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_D @ 0x1C00399E4 (WPP_SF_D.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsForEachVcb @ 0x1C00B0AA4 (NtfsForEachVcb.c)
 *     NtfsQueryValueKey @ 0x1C0130E38 (NtfsQueryValueKey.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned int v5; // r15d
  int v6; // r12d
  unsigned int v7; // eax
  int v8; // r13d
  unsigned int v9; // edi
  unsigned int v10; // esi
  unsigned int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // ecx
  int v18; // edx
  unsigned int v19; // eax
  PDEVICE_OBJECT v20; // rcx
  __int64 *v21; // r15
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  __int64 v25; // rdi
  _BYTE v26[4]; // [rsp+40h] [rbp-388h] BYREF
  int v27; // [rsp+44h] [rbp-384h]
  int v28; // [rsp+48h] [rbp-380h] BYREF
  PVOID P; // [rsp+50h] [rbp-378h] BYREF
  char v30; // [rsp+58h] [rbp-370h]
  int v31; // [rsp+60h] [rbp-368h] BYREF
  const wchar_t *v32; // [rsp+68h] [rbp-360h]
  char v33; // [rsp+70h] [rbp-358h]
  char v34; // [rsp+71h] [rbp-357h]
  char v35; // [rsp+72h] [rbp-356h]
  char v36; // [rsp+73h] [rbp-355h]
  char v37; // [rsp+74h] [rbp-354h]
  char v38; // [rsp+75h] [rbp-353h]
  char v39; // [rsp+76h] [rbp-352h]
  char v40; // [rsp+77h] [rbp-351h]
  char v41; // [rsp+78h] [rbp-350h]
  __int64 *v42; // [rsp+80h] [rbp-348h] BYREF
  unsigned int v43; // [rsp+88h] [rbp-340h]
  unsigned int v44; // [rsp+8Ch] [rbp-33Ch]
  unsigned int v45; // [rsp+90h] [rbp-338h]
  int v46; // [rsp+98h] [rbp-330h] BYREF
  const wchar_t *v47; // [rsp+A0h] [rbp-328h]
  unsigned int v48; // [rsp+A8h] [rbp-320h]
  int v49; // [rsp+ACh] [rbp-31Ch]
  int v50; // [rsp+B0h] [rbp-318h]
  int v51; // [rsp+B4h] [rbp-314h]
  int v52; // [rsp+B8h] [rbp-310h]
  int v53; // [rsp+BCh] [rbp-30Ch]
  unsigned int v54; // [rsp+C0h] [rbp-308h]
  unsigned int v55; // [rsp+C4h] [rbp-304h]
  int v56; // [rsp+C8h] [rbp-300h]
  int v57; // [rsp+CCh] [rbp-2FCh]
  int v58; // [rsp+D0h] [rbp-2F8h]
  int v59; // [rsp+D8h] [rbp-2F0h] BYREF
  const wchar_t *v60; // [rsp+E0h] [rbp-2E8h]
  int v61; // [rsp+E8h] [rbp-2E0h]
  int v62; // [rsp+ECh] [rbp-2DCh]
  _BYTE v63[48]; // [rsp+F0h] [rbp-2D8h] BYREF
  __int64 v64; // [rsp+120h] [rbp-2A8h] BYREF
  char v65; // [rsp+2F0h] [rbp-D8h] BYREF

  v42 = &v64;
  memset(v63, 0, 0x28uLL);
  v35 = 0;
  v28 = 156;
  P = &v65;
  v26[0] = 0;
  v52 = 0;
  v34 = 0;
  v57 = 0;
  v39 = 0;
  v49 = 0;
  v43 = 0;
  v44 = 16;
  v40 = 0;
  v48 = 1;
  v41 = 0;
  v45 = 0;
  v36 = 0;
  v53 = 0;
  v37 = 0;
  v50 = 70;
  v51 = 8;
  v61 = 100000;
  v62 = 25;
  v30 = 0;
  v33 = 0;
  v56 = 0;
  v38 = 0;
  v1 = NtfsInitializeTopLevelIrp((__int64)v63, 0, 0);
  v2 = NtfsInitializeIrpContext(0LL, 1, 0, (void **)&v42);
  if ( v2 < 0 )
    return;
  v3 = v1;
  v4 = (__int64)v42;
  NtfsUpdateIrpContextWithTopLevel((__int64)v42, v3);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v60 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
  v59 = 6815846;
  v47 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  v46 = 8126586;
  v5 = 2;
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull(v4);
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4, v2);
    v32 = L"DisableDeleteNotification";
    v31 = 3407922;
    v27 = NtfsQueryValueKey(&v59, &v31, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26), v27 >= 0) )
      v52 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"DisableDeleteNotificationDrain";
    v31 = 4063292;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 >= 0 )
      v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsDisable8dot3NameCreation";
    v31 = 3801144;
    v27 = NtfsQueryValueKey(&v59, &v31, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26), v27 >= 0) )
      v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v5 > 3 )
      v5 = 2;
    v32 = L"NtfsDisableLastAccessUpdate";
    v31 = 3670070;
    v27 = NtfsQueryValueKey(&v59, &v31, &v28, &P, v26);
    if ( v27 < 0 && (v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26), v27 < 0) )
      v6 = 1;
    else
      v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsForceReadOnlyMount";
    v31 = 3014700;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 >= 0 )
      v58 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    else
      v58 = 0;
    v32 = L"NtfsDisableFileMetadataOptimization";
    v31 = 4718662;
    v27 = NtfsQueryValueKey(&v59, &v31, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26), v27 >= 0) )
      v49 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsDisableCompressionLimit";
    v31 = 3670070;
    v27 = NtfsQueryValueKey(&v59, &v31, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26), v27 >= 0) )
      v43 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v7 = v43;
    if ( v43 > 1 )
      v7 = 0;
    v43 = v7;
    v32 = L"NtfsDisableSpotCorruptionHandling";
    v31 = 4456514;
    v27 = NtfsQueryValueKey(&v59, &v31, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26), v27 >= 0) )
      v44 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v32 = L"NtfsBypassSpotCorruptionHandlingOnCritical";
    v31 = 5636180;
    v27 = NtfsQueryValueKey(&v59, &v31, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26), v27 >= 0) )
      v48 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v8 = v48;
    if ( v48 > 0xF )
      v8 = 1;
    v48 = v8;
    v32 = L"NtfsMaxFspWorkerThreadsPerVolume";
    v31 = 4325440;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v45 = v22;
      if ( v22 )
      {
        if ( v22 >= 3 )
        {
          if ( v22 > 0x3E8 )
            v22 = 1000;
          v45 = v22;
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
      v36 = 1;
    }
    v32 = L"NtfsMinTrimTotalSize";
    v31 = 2752552;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v9 < 0x10000 )
        v9 = 0x10000;
    }
    else
    {
      v9 = 0x100000;
    }
    v32 = L"NtfsMaxTrimTotalSize";
    v31 = 2752552;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v10 < NtfsMinTrimTotalSize )
        v10 = NtfsMinTrimTotalSize;
    }
    else
    {
      v10 = 0x40000000;
    }
    v32 = L"NtfsTrimListLengthThreshold";
    v31 = 3670070;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 < 0 )
    {
      v54 = 100000;
LABEL_41:
      v33 = 1;
      goto LABEL_42;
    }
    v54 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v54 >= 0x2710 )
      goto LABEL_41;
LABEL_42:
    v32 = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
    v31 = 5767254;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 >= 0 )
      v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    else
      v55 = 60000;
    v32 = L"NtfsDisableTrueAsyncCachedReads";
    v31 = 4194366;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v53 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v37 = 1;
    }
    v32 = L"NtfsFileMetadataOptimizationThreshold";
    v31 = 4980810;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v23 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v50 = v23;
      if ( v23 >= 0xA )
      {
        if ( v23 > 0x5A )
          v23 = 90;
        v50 = v23;
      }
      else
      {
        v50 = 10;
      }
    }
    v32 = L"NtfsMaxFileMetadataOptimizationThread";
    v31 = 4980810;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v24 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v51 = v24;
      if ( v24 )
      {
        if ( v24 > 0x3E8 )
          v24 = 1000;
        v51 = v24;
      }
      else
      {
        v51 = 1;
      }
    }
    v32 = L"NtfsEnableDirectAccess";
    v31 = 3014700;
    v27 = NtfsQueryValueKey(&v46, &v31, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v38 = 1;
    }
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v35 = 1;
    v11 = dword_1C007F1D0;
    if ( v52 == 1 )
    {
      if ( (dword_1C007F1D0 & 0x80000) != 0 )
        goto LABEL_52;
      v11 = dword_1C007F1D0 | 0x80000;
    }
    else
    {
      if ( (dword_1C007F1D0 & 0x80000) == 0 )
        goto LABEL_52;
      v11 = dword_1C007F1D0 & 0xFFF7FFFF;
    }
    dword_1C007F1D0 = v11;
    v34 = 1;
LABEL_52:
    if ( v57 == 1 )
      v12 = v11 | 0x20000;
    else
      v12 = v11 & 0xFFFDFFFF;
    dword_1C007F1D0 = v12;
    if ( dword_1C007EED0 != v5 )
    {
      dword_1C007EED0 = v5;
      v39 = 1;
    }
    if ( v6 == 1 )
      v13 = v12 | 0x40;
    else
      v13 = v12 & 0xFFFFFFBF;
    dword_1C007F1D0 = v13;
    if ( v58 )
      v14 = v13 | 0x10;
    else
      v14 = v13 & 0xFFFFFFEF;
    dword_1C007F1D0 = v14;
    if ( (v49 & 1) != 0 )
      v15 = v14 | 4;
    else
      v15 = v14 & 0xFFFFFFFB;
    dword_1C007F1D0 = v15;
    if ( (v49 & 2) != 0 )
      v16 = v15 | 8;
    else
      v16 = v15 & 0xFFFFFFF7;
    dword_1C007F1D0 = v16;
    if ( v43 == 1 )
      v17 = v16 | 0x200;
    else
      v17 = v16 & 0xFFFFFDFF;
    dword_1C007F1D0 = v17;
    if ( v44 > 0xF )
      v44 = (v17 >> 14) & 1;
    if ( dword_1C007EED4 != v44 )
    {
      dword_1C007EED4 = v44;
      v40 = 1;
    }
    if ( dword_1C007EED8 != v8 )
    {
      dword_1C007EED8 = v8;
      v41 = 1;
    }
    if ( v36 && a1 && dword_1C007F5A8 != v45 )
    {
      dword_1C007F5A8 = v45;
      dword_1C007F5B8 = v45 < 0x2EE ? 1000 : 2000;
    }
    v18 = NtfsMaxTrimTotalSize;
    if ( NtfsMaxTrimTotalSize < v9 )
    {
      v9 = NtfsMaxTrimTotalSize;
      v30 = 1;
    }
    v19 = NtfsMinTrimTotalSize;
    if ( NtfsMinTrimTotalSize == v9 )
    {
      v20 = WPP_GLOBAL_Control;
      v21 = v42;
    }
    else
    {
      v20 = WPP_GLOBAL_Control;
      v21 = v42;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v42 || (*((_DWORD *)v42 + 3) & 0x100000) == 0) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_8e432e0f547d3d278b43f07e794c636a_Traceguids,
          v9);
        v18 = NtfsMaxTrimTotalSize;
        v20 = WPP_GLOBAL_Control;
      }
      v19 = v9;
      NtfsMinTrimTotalSize = v9;
      v30 = 1;
    }
    if ( v10 < v19 )
      v10 = v19;
    if ( v18 != v10 )
    {
      if ( v20 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v20 + 11) & 0x100000) != 0
        && *((_BYTE *)v20 + 41) >= 4u
        && (!v21 || (*((_DWORD *)v21 + 3) & 0x100000) == 0) )
      {
        WPP_SF_D(*((_QWORD *)v20 + 3), 0xCu, (__int64)&WPP_8e432e0f547d3d278b43f07e794c636a_Traceguids, v10);
      }
      NtfsMaxTrimTotalSize = v10;
      v30 = 1;
    }
    if ( v33 )
      NtfsTrimListLengthThreshold = v54;
    NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v55 / KeQueryTimeIncrement();
    if ( v37 )
    {
      if ( v53 )
      {
        if ( v53 == 1 )
          LOBYTE(word_1C007F5BC) = 1;
      }
      else
      {
        LOBYTE(word_1C007F5BC) = 0;
      }
    }
    if ( v50 != dword_1C007F5AC )
      dword_1C007F5AC = v50;
    if ( v51 != dword_1C007F39C )
      dword_1C007F39C = v51;
    if ( v61 != dword_1C007F5B0 )
      dword_1C007F5B0 = 100000;
    if ( v62 != dword_1C007F5B4 )
      dword_1C007F5B4 = 25;
    if ( v38 )
      HIBYTE(word_1C007F5BC) = v56 != 0;
    ExReleaseResourceLite(&Resource);
    v35 = 0;
    if ( a1 )
    {
      v25 = (__int64)v42;
      if ( v34 )
        NtfsForEachVcb((__int64)v42, 0LL, 0LL, (__int64)NtfsUpdateDeleteNotificationVolumeSetting, 0LL, 0, 0);
      if ( v30 )
        NtfsForEachVcb(v25, 0LL, 0LL, (__int64)NtfsUpdateTrimLimitsVolumeSetting, 0LL, 0, 0);
      if ( v39 )
        NtfsForEachVcb(v25, 0LL, 0LL, (__int64)NtfsUpdateShortNameCreationVolumeSetting, 0LL, 0, 0);
      if ( v40 || v41 )
        NtfsForEachVcb(v25, 0LL, 0LL, (__int64)NtfsUpdateCorruptionHandlingVolumeSetting, 0LL, 0, 0);
    }
    v4 = (__int64)v42;
    NtfsExtendedCompleteRequestInternal((__int64)v42, 0LL, 0, 0LL, 1);
    v2 = v27;
    v5 = 2;
  }
  while ( v27 == -1073741608 || v27 == -1073741432 );
  if ( v26[0] )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
  KeLeaveCriticalRegion();
}
