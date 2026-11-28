/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C011C470
 * Callers:
 *     DriverEntry @ 0x1C01F4168 (DriverEntry.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     WPP_SF_D @ 0x1C0038170 (WPP_SF_D.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 *     NtfsQueryValueKey @ 0x1C011D3C4 (NtfsQueryValueKey.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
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
  __int64 v18; // r12
  int v19; // edx
  unsigned int v20; // eax
  PDEVICE_OBJECT v21; // rcx
  __int64 *v22; // r15
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  __int64 v26; // rdi
  _BYTE v27[4]; // [rsp+40h] [rbp-368h] BYREF
  int v28; // [rsp+44h] [rbp-364h]
  PVOID P; // [rsp+48h] [rbp-360h] BYREF
  int v30; // [rsp+50h] [rbp-358h] BYREF
  char v31; // [rsp+54h] [rbp-354h]
  int v32; // [rsp+58h] [rbp-350h] BYREF
  const wchar_t *v33; // [rsp+60h] [rbp-348h]
  char v34; // [rsp+68h] [rbp-340h]
  char v35; // [rsp+69h] [rbp-33Fh]
  char v36; // [rsp+6Ah] [rbp-33Eh]
  char v37; // [rsp+6Bh] [rbp-33Dh]
  char v38; // [rsp+6Ch] [rbp-33Ch]
  char v39; // [rsp+6Dh] [rbp-33Bh]
  char v40; // [rsp+6Eh] [rbp-33Ah]
  char v41; // [rsp+6Fh] [rbp-339h]
  __int64 *v42; // [rsp+70h] [rbp-338h] BYREF
  unsigned int v43; // [rsp+78h] [rbp-330h]
  unsigned int v44; // [rsp+7Ch] [rbp-32Ch]
  unsigned int v45; // [rsp+80h] [rbp-328h]
  int v46; // [rsp+84h] [rbp-324h]
  int v47; // [rsp+88h] [rbp-320h]
  int v48; // [rsp+8Ch] [rbp-31Ch]
  int v49; // [rsp+90h] [rbp-318h] BYREF
  const wchar_t *v50; // [rsp+98h] [rbp-310h]
  unsigned int v51; // [rsp+A0h] [rbp-308h]
  int v52; // [rsp+A4h] [rbp-304h]
  int v53; // [rsp+A8h] [rbp-300h]
  int v54; // [rsp+ACh] [rbp-2FCh]
  unsigned int v55; // [rsp+B0h] [rbp-2F8h]
  int v56; // [rsp+B4h] [rbp-2F4h]
  unsigned int v57; // [rsp+B8h] [rbp-2F0h]
  int v58; // [rsp+C0h] [rbp-2E8h] BYREF
  const wchar_t *v59; // [rsp+C8h] [rbp-2E0h]
  __int64 v60; // [rsp+D0h] [rbp-2D8h]
  int v61; // [rsp+D8h] [rbp-2D0h]
  int v62; // [rsp+DCh] [rbp-2CCh]
  __int64 v63; // [rsp+E0h] [rbp-2C8h]
  _BYTE v64[40]; // [rsp+E8h] [rbp-2C0h] BYREF
  __int64 v65; // [rsp+110h] [rbp-298h] BYREF
  char v66; // [rsp+2E0h] [rbp-C8h] BYREF

  v63 = a1;
  v60 = a1;
  v42 = &v65;
  memset(v64, 0, sizeof(v64));
  v34 = 0;
  v30 = 156;
  P = &v66;
  v27[0] = 0;
  v53 = 0;
  v35 = 0;
  v54 = 0;
  v39 = 0;
  v47 = 0;
  v45 = 0;
  v43 = 16;
  v37 = 0;
  v51 = 0;
  v40 = 0;
  v44 = 0;
  v41 = 0;
  v52 = 0;
  v38 = 0;
  v48 = 70;
  v46 = 8;
  v62 = 100000;
  v61 = 25;
  v31 = 0;
  v36 = 0;
  v1 = NtfsInitializeTopLevelIrp((__int64)v64, 0, 0);
  v2 = NtfsInitializeIrpContext(0LL, 1, 0, (void **)&v42);
  if ( v2 < 0 )
    return;
  v3 = v1;
  v4 = (__int64)v42;
  NtfsUpdateIrpContextWithTopLevel((__int64)v42, v3);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v59 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
  v58 = 6815846;
  v50 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  v49 = 8126586;
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull(v4);
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4, v2);
    v33 = L"DisableDeleteNotification";
    v32 = 3407922;
    v28 = NtfsQueryValueKey(&v58, &v32, &v30, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27), v28 >= 0) )
      v53 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v33 = L"DisableDeleteNotificationDrain";
    v32 = 4063292;
    v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27);
    if ( v28 >= 0 )
      v54 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v33 = L"NtfsDisable8dot3NameCreation";
    v32 = 3801144;
    v28 = NtfsQueryValueKey(&v58, &v32, &v30, &P, v27);
    if ( v28 < 0 && (v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27), v28 < 0) )
      v5 = 2;
    else
      v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v5 > 3 )
      v5 = 2;
    v33 = L"NtfsDisableLastAccessUpdate";
    v32 = 3670070;
    v28 = NtfsQueryValueKey(&v58, &v32, &v30, &P, v27);
    if ( v28 < 0 && (v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27), v28 < 0) )
      v6 = 1;
    else
      v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v33 = L"NtfsForceReadOnlyMount";
    v32 = 3014700;
    v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27);
    if ( v28 >= 0 )
      v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    else
      v56 = 0;
    v33 = L"NtfsDisableFileMetadataOptimization";
    v32 = 4718662;
    v28 = NtfsQueryValueKey(&v58, &v32, &v30, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27), v28 >= 0) )
      v47 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v33 = L"NtfsDisableCompressionLimit";
    v32 = 3670070;
    v28 = NtfsQueryValueKey(&v58, &v32, &v30, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27), v28 >= 0) )
      v45 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v7 = v45;
    if ( v45 > 1 )
      v7 = 0;
    v45 = v7;
    v33 = L"NtfsDisableSpotCorruptionHandling";
    v32 = 4456514;
    v28 = NtfsQueryValueKey(&v58, &v32, &v30, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27), v28 >= 0) )
      v43 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v33 = L"NtfsBypassSpotCorruptionHandlingOnCritical";
    v32 = 5636180;
    v28 = NtfsQueryValueKey(&v58, &v32, &v30, &P, v27);
    if ( v28 >= 0 || (v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27), v28 >= 0) )
      v51 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v8 = v51;
    if ( v51 > 0xF )
      v8 = 0;
    v51 = v8;
    v33 = L"NtfsMaxFspWorkerThreadsPerVolume";
    v32 = 4325440;
    v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27);
    if ( v28 >= 0 )
    {
      v23 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v44 = v23;
      if ( v23 )
      {
        if ( v23 >= 3 )
        {
          if ( v23 > 0x3E8 )
            v23 = 1000;
          v44 = v23;
        }
        else
        {
          v44 = 3;
        }
      }
      else
      {
        v44 = 10;
      }
      v41 = 1;
    }
    v33 = L"NtfsMinTrimTotalSize";
    v32 = 2752552;
    v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27);
    if ( v28 >= 0 )
    {
      v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v9 < 0x10000 )
        v9 = 0x10000;
    }
    else
    {
      v9 = 0x100000;
    }
    v33 = L"NtfsMaxTrimTotalSize";
    v32 = 2752552;
    v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27);
    if ( v28 >= 0 )
    {
      v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v10 < NtfsMinTrimTotalSize )
        v10 = NtfsMinTrimTotalSize;
    }
    else
    {
      v10 = 0x40000000;
    }
    v33 = L"NtfsTrimListLengthThreshold";
    v32 = 3670070;
    v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27);
    if ( v28 < 0 )
    {
      v55 = 100000;
LABEL_41:
      v36 = 1;
      goto LABEL_42;
    }
    v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v55 >= 0x2710 )
      goto LABEL_41;
LABEL_42:
    v33 = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
    v32 = 5767254;
    v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27);
    if ( v28 >= 0 )
      v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    else
      v57 = 60000;
    v33 = L"NtfsDisableTrueAsyncCachedReads";
    v32 = 4194366;
    v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27);
    if ( v28 >= 0 )
    {
      v52 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v38 = 1;
    }
    v33 = L"NtfsFileMetadataOptimizationThreshold";
    v32 = 4980810;
    v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27);
    if ( v28 >= 0 )
    {
      v24 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v48 = v24;
      if ( v24 >= 0xA )
      {
        if ( v24 > 0x5A )
          v24 = 90;
        v48 = v24;
      }
      else
      {
        v48 = 10;
      }
    }
    v33 = L"NtfsMaxFileMetadataOptimizationThread";
    v32 = 4980810;
    v28 = NtfsQueryValueKey(&v49, &v32, &v30, &P, v27);
    if ( v28 >= 0 )
    {
      v25 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v46 = v25;
      if ( v25 )
      {
        if ( v25 > 0x3E8 )
          v25 = 1000;
        v46 = v25;
      }
      else
      {
        v46 = 1;
      }
    }
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v34 = 1;
    v11 = dword_1C0073F50;
    if ( v53 == 1 )
    {
      if ( (dword_1C0073F50 & 0x80000) != 0 )
        goto LABEL_50;
      v11 = dword_1C0073F50 | 0x80000;
    }
    else
    {
      if ( (dword_1C0073F50 & 0x80000) == 0 )
        goto LABEL_50;
      v11 = dword_1C0073F50 & 0xFFF7FFFF;
    }
    dword_1C0073F50 = v11;
    v35 = 1;
LABEL_50:
    if ( v54 == 1 )
      v12 = v11 | 0x20000;
    else
      v12 = v11 & 0xFFFDFFFF;
    dword_1C0073F50 = v12;
    if ( dword_1C0073C50 != v5 )
    {
      dword_1C0073C50 = v5;
      v39 = 1;
    }
    if ( v6 == 1 )
      v13 = v12 | 0x40;
    else
      v13 = v12 & 0xFFFFFFBF;
    dword_1C0073F50 = v13;
    if ( v56 )
      v14 = v13 | 0x10;
    else
      v14 = v13 & 0xFFFFFFEF;
    dword_1C0073F50 = v14;
    if ( (v47 & 1) != 0 )
      v15 = v14 | 4;
    else
      v15 = v14 & 0xFFFFFFFB;
    dword_1C0073F50 = v15;
    if ( (v47 & 2) != 0 )
      v16 = v15 | 8;
    else
      v16 = v15 & 0xFFFFFFF7;
    dword_1C0073F50 = v16;
    if ( v45 == 1 )
      v17 = v16 | 0x200;
    else
      v17 = v16 & 0xFFFFFDFF;
    dword_1C0073F50 = v17;
    if ( v43 > 0xF )
      v43 = (v17 >> 14) & 1;
    if ( dword_1C0073C54 != v43 )
    {
      dword_1C0073C54 = v43;
      v37 = 1;
    }
    if ( dword_1C0073C58 != v8 )
    {
      dword_1C0073C58 = v8;
      v40 = 1;
    }
    v18 = v60;
    if ( v41 && v60 && dword_1C0074308 != v44 )
    {
      dword_1C0074308 = v44;
      dword_1C0074318 = v44 < 0x2EE ? 1000 : 2000;
    }
    v19 = NtfsMaxTrimTotalSize;
    if ( NtfsMaxTrimTotalSize < v9 )
    {
      v9 = NtfsMaxTrimTotalSize;
      v31 = 1;
    }
    v20 = NtfsMinTrimTotalSize;
    if ( NtfsMinTrimTotalSize == v9 )
    {
      v21 = WPP_GLOBAL_Control;
      v22 = v42;
    }
    else
    {
      v21 = WPP_GLOBAL_Control;
      v22 = v42;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v42 || (*((_DWORD *)v42 + 3) & 0x100000) == 0) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_1be427da8833799bc045d9f831543282_Traceguids,
          v9);
        v19 = NtfsMaxTrimTotalSize;
        v21 = WPP_GLOBAL_Control;
      }
      v20 = v9;
      NtfsMinTrimTotalSize = v9;
      v31 = 1;
    }
    if ( v10 < v20 )
      v10 = v20;
    if ( v19 != v10 )
    {
      if ( v21 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v21 + 11) & 0x100000) != 0
        && *((_BYTE *)v21 + 41) >= 4u
        && (!v22 || (*((_DWORD *)v22 + 3) & 0x100000) == 0) )
      {
        WPP_SF_D(*((_QWORD *)v21 + 3), 0xCu, (__int64)&WPP_1be427da8833799bc045d9f831543282_Traceguids, v10);
      }
      NtfsMaxTrimTotalSize = v10;
      v31 = 1;
    }
    if ( v36 )
      NtfsTrimListLengthThreshold = v55;
    NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v57 / KeQueryTimeIncrement();
    if ( v38 )
    {
      if ( v52 )
      {
        if ( v52 == 1 )
          byte_1C007431C = 1;
      }
      else
      {
        byte_1C007431C = 0;
      }
    }
    if ( v48 != dword_1C007430C )
      dword_1C007430C = v48;
    if ( v46 != dword_1C00740FC )
      dword_1C00740FC = v46;
    if ( v62 != dword_1C0074310 )
      dword_1C0074310 = v62;
    if ( v61 != dword_1C0074314 )
      dword_1C0074314 = v61;
    ExReleaseResourceLite(&Resource);
    v34 = 0;
    if ( v18 )
    {
      v26 = (__int64)v42;
      if ( v35 )
        NtfsForEachVcb((__int64)v42, 0LL, 0LL, (__int64)NtfsUpdateDeleteNotificationVolumeSetting, 0LL, 0, 0);
      if ( v31 )
        NtfsForEachVcb(v26, 0LL, 0LL, (__int64)NtfsUpdateTrimLimitsVolumeSetting, 0LL, 0, 0);
      if ( v39 )
        NtfsForEachVcb(v26, 0LL, 0LL, (__int64)NtfsUpdateShortNameCreationVolumeSetting, 0LL, 0, 0);
      if ( v37 || v40 )
        NtfsForEachVcb(v26, 0LL, 0LL, (__int64)NtfsUpdateCorruptionHandlingVolumeSetting, 0LL, 0, 0);
    }
    v4 = (__int64)v42;
    NtfsExtendedCompleteRequestInternal((__int64)v42, 0LL, 0, 0LL, 1);
    v2 = v28;
  }
  while ( v28 == -1073741608 || v28 == -1073741432 );
  if ( v27[0] )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
  KeLeaveCriticalRegion();
}
