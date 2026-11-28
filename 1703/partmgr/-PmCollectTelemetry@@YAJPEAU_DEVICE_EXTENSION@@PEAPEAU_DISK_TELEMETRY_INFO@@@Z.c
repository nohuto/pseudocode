/*
 * XREFs of ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001BA8C
 * Callers:
 *     PmSendTelemetry @ 0x1C001A4C0 (PmSendTelemetry.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     ??0PC_DISK@@QEAA@XZ @ 0x1C0003EDC (--0PC_DISK@@QEAA@XZ.c)
 *     ??1PC_DISK@@QEAA@XZ @ 0x1C0005168 (--1PC_DISK@@QEAA@XZ.c)
 *     ?ReadSectors@PC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00052E8 (-ReadSectors@PC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C0005318 (-Initialize@PC_DISK@@QEAAJPEAX@Z.c)
 *     StRtlFindBestStorageDeviceId @ 0x1C000593C (StRtlFindBestStorageDeviceId.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     ?PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001B9F8 (-PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSendDeviceControl @ 0x1C001C5E8 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmCollectTelemetry(struct _DEVICE_EXTENSION *a1, struct _DISK_TELEMETRY_INFO **a2)
{
  const wchar_t *v4; // rcx
  int DriveLayout; // esi
  char *PoolWithTag; // rax
  char *v7; // rbx
  char *v8; // r15
  __int64 v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // rdx
  _QWORD *v12; // rax
  char *v13; // rcx
  char *v14; // rcx
  bool v15; // zf
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 BestStorageDeviceId; // rcx
  __int64 v20; // rcx
  _OWORD *v21; // rax
  _OWORD *v22; // rcx
  __int64 v23; // rdx
  __int128 v24; // xmm1
  unsigned int i; // edi
  _OWORD *v26; // rax
  _OWORD *v27; // rcx
  __int64 v28; // rdx
  __int128 v29; // xmm1
  __int64 v31; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v32[28]; // [rsp+48h] [rbp-21h] BYREF
  int v33; // [rsp+64h] [rbp-5h]
  __int64 v34; // [rsp+68h] [rbp-1h]
  int v35; // [rsp+70h] [rbp+7h]
  _OWORD *v36; // [rsp+78h] [rbp+Fh]

  PC_DISK::PC_DISK((PC_DISK *)v32);
  v31 = 0LL;
  *a2 = 0LL;
  v4 = (const wchar_t *)*((_QWORD *)a1 + 42);
  if ( v4
    && *((_QWORD *)a1 + 44)
    && !wcsncmp(v4, L"MSFT", 4uLL)
    && !wcsncmp(*((const wchar_t **)a1 + 44), L"XVSC", 4uLL) )
  {
    DriveLayout = -1073741637;
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x198uLL, 0x42546D70u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x198uLL);
      v8 = v7 + 336;
      DriveLayout = PmGetDriveLayoutEx(a1, (_QWORD *)v7 + 42);
      if ( DriveLayout >= 0 )
      {
        *(_DWORD *)v7 = 2;
        *((_DWORD *)v7 + 1) = *((_DWORD *)a1 + 40);
        *((_DWORD *)v7 + 2) = *(_DWORD *)(*((_QWORD *)a1 + 2) + 48LL);
        *((_DWORD *)v7 + 3) = *(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL);
        v7[16] = *((_BYTE *)a1 + 580);
        *((_DWORD *)v7 + 5) = *((_DWORD *)a1 + 142);
        *((_DWORD *)v7 + 6) = *((_DWORD *)a1 + 143);
        *((_DWORD *)v7 + 7) = *((_DWORD *)a1 + 144);
        if ( (int)PC_DISK::Initialize((PC_DISK *)v32, *((_DEVICE_OBJECT **)a1 + 2), v9, v10) >= 0 )
        {
          *((_DWORD *)v7 + 8) = v33;
          *((_QWORD *)v7 + 5) = v34 << v35;
        }
        v11 = 4LL;
        v12 = v7 + 56;
        *((_DWORD *)v7 + 12) = *(_DWORD *)(*((_QWORD *)a1 + 28) + 28LL);
        v13 = (char *)a1 + 328;
        do
        {
          *v12 = v13;
          v13 += 16;
          ++v12;
          --v11;
        }
        while ( v11 );
        *((_QWORD *)v7 + 11) = (char *)a1 + 416;
        v14 = (char *)&NullString;
        v15 = *(_DWORD *)(*((_QWORD *)a1 + 28) + 28LL) == 15;
        *((_QWORD *)v7 + 13) = (char *)a1 + 432;
        if ( !v15 )
          v14 = (char *)a1 + 416;
        *((_QWORD *)v7 + 12) = v14;
        *((_DWORD *)v7 + 30) = *((_DWORD *)a1 + 41);
        v16 = *(_QWORD *)&GUID_NULL.Data1;
        if ( *((_QWORD *)a1 + 22) != *(_QWORD *)&GUID_NULL.Data1
          || (v17 = *(_QWORD *)GUID_NULL.Data4, *((_QWORD *)a1 + 23) != *(_QWORD *)GUID_NULL.Data4) )
        {
          *((_QWORD *)v7 + 14) |= 1uLL;
          *(_OWORD *)(v7 + 124) = *((_OWORD *)a1 + 11);
          v17 = *(_QWORD *)GUID_NULL.Data4;
          v16 = *(_QWORD *)&GUID_NULL.Data1;
        }
        if ( *((_QWORD *)a1 + 24) != v16 || *((_QWORD *)a1 + 25) != v17 )
        {
          *((_QWORD *)v7 + 14) |= 2uLL;
          *(_OWORD *)(v7 + 140) = *((_OWORD *)a1 + 12);
        }
        v15 = *((_DWORD *)v7 + 12) == 16;
        *(_OWORD *)(v7 + 156) = *((_OWORD *)a1 + 13);
        if ( v15 )
          *(_OWORD *)(v7 + 172) = *(_OWORD *)(*((_QWORD *)a1 + 28) + 36LL);
        if ( *((_QWORD *)a1 + 29) )
        {
          *((_QWORD *)v7 + 14) |= 4uLL;
          v7[188] = *(_BYTE *)(*((_QWORD *)a1 + 29) + 8LL) & 1;
          v7[189] = *(_BYTE *)(*((_QWORD *)a1 + 29) + 9LL);
        }
        if ( *((_QWORD *)a1 + 30) )
        {
          *((_QWORD *)v7 + 14) |= 8uLL;
          v18 = *((_QWORD *)a1 + 30);
          BestStorageDeviceId = StRtlFindBestStorageDeviceId(v18);
          if ( !BestStorageDeviceId )
            BestStorageDeviceId = v18 + 12;
          *((_DWORD *)v7 + 48) = *(_DWORD *)(v18 + 8);
          *((_DWORD *)v7 + 49) = *(_DWORD *)BestStorageDeviceId;
          *((_DWORD *)v7 + 50) = *(_DWORD *)(BestStorageDeviceId + 4);
          *((_DWORD *)v7 + 51) = *(_DWORD *)(BestStorageDeviceId + 12);
          *((_QWORD *)v7 + 26) = BestStorageDeviceId + 16;
          *((_DWORD *)v7 + 54) = *(unsigned __int16 *)(BestStorageDeviceId + 8);
        }
        if ( *((_QWORD *)a1 + 31) )
        {
          *((_QWORD *)v7 + 14) |= 0x10uLL;
          *((_DWORD *)v7 + 55) = *(_DWORD *)(*((_QWORD *)a1 + 31) + 8LL);
          *((_DWORD *)v7 + 56) = *(_DWORD *)(*((_QWORD *)a1 + 31) + 12LL);
          *((_DWORD *)v7 + 57) = *(_DWORD *)(*((_QWORD *)a1 + 31) + 16LL);
          *((_DWORD *)v7 + 58) = *(_DWORD *)(*((_QWORD *)a1 + 31) + 20LL);
          v7[236] = *(_BYTE *)(*((_QWORD *)a1 + 31) + 24LL);
          v7[237] = *(_BYTE *)(*((_QWORD *)a1 + 31) + 25LL);
          v7[238] = *(_BYTE *)(*((_QWORD *)a1 + 31) + 26LL);
        }
        if ( *((_QWORD *)a1 + 32) )
        {
          *((_QWORD *)v7 + 14) |= 0x20uLL;
          *((_DWORD *)v7 + 60) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 16LL);
          *((_DWORD *)v7 + 61) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 20LL);
          *((_DWORD *)v7 + 62) = *(_DWORD *)(*((_QWORD *)a1 + 32) + 24LL);
        }
        if ( *((_QWORD *)a1 + 33) )
        {
          *((_QWORD *)v7 + 14) |= 0x40uLL;
          v7[252] = *(_BYTE *)(*((_QWORD *)a1 + 33) + 8LL);
        }
        if ( *((_QWORD *)a1 + 34) )
        {
          *((_QWORD *)v7 + 14) |= 0x80uLL;
          v7[253] = *(_BYTE *)(*((_QWORD *)a1 + 34) + 8LL);
        }
        if ( *((_QWORD *)a1 + 35) )
        {
          *((_QWORD *)v7 + 14) |= 0x100uLL;
          v7[254] = *(_BYTE *)(*((_QWORD *)a1 + 35) + 8LL) & 1;
          *((_QWORD *)v7 + 32) = *(_QWORD *)(*((_QWORD *)a1 + 35) + 16LL);
          v20 = *((_QWORD *)a1 + 35);
          if ( (*(_BYTE *)(v20 + 8) & 0x20) != 0 )
            *((_QWORD *)v7 + 33) = *(_QWORD *)(v20 + 24);
        }
        if ( *((_QWORD *)a1 + 36) )
        {
          *((_QWORD *)v7 + 14) |= 0x200uLL;
          *((_DWORD *)v7 + 68) = *(_DWORD *)(*((_QWORD *)a1 + 36) + 12LL);
          *((_DWORD *)v7 + 69) = *(_DWORD *)(*((_QWORD *)a1 + 36) + 16LL);
          *((_DWORD *)v7 + 70) = *(_DWORD *)(*((_QWORD *)a1 + 36) + 20LL);
          *((_DWORD *)v7 + 71) = *(_DWORD *)(*((_QWORD *)a1 + 36) + 24LL);
          *((_DWORD *)v7 + 72) = *(_DWORD *)(*((_QWORD *)a1 + 36) + 28LL);
        }
        if ( *((_QWORD *)a1 + 37) )
        {
          *((_QWORD *)v7 + 14) |= 0x400uLL;
          v7[292] = *(_BYTE *)(*((_QWORD *)a1 + 37) + 72LL);
          *((_QWORD *)v7 + 37) = *(_QWORD *)(*((_QWORD *)a1 + 37) + 96LL) * *((unsigned int *)v7 + 8);
        }
        if ( *((_QWORD *)a1 + 38) )
        {
          *((_QWORD *)v7 + 14) |= 0x800uLL;
          *((_DWORD *)v7 + 76) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 8LL);
          *((_DWORD *)v7 + 77) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 12LL);
          *((_DWORD *)v7 + 78) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 16LL);
        }
        if ( *((_QWORD *)a1 + 39) )
        {
          *((_QWORD *)v7 + 14) |= 0x1000uLL;
          *((_QWORD *)v7 + 40) = *((_QWORD *)a1 + 39) + 8LL;
        }
        if ( *((_QWORD *)a1 + 40) )
        {
          *((_QWORD *)v7 + 14) |= 0x2000uLL;
          *((_DWORD *)v7 + 82) = *(_DWORD *)(*((_QWORD *)a1 + 40) + 8LL);
        }
        DriveLayout = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 3), 0x2D0C14u, 0LL, 0, &v31, 8u, 0);
        if ( DriveLayout < 0 )
        {
          DriveLayout = 0;
        }
        else
        {
          *((_QWORD *)v7 + 14) |= 0x4000uLL;
          v7[332] = BYTE6(v31);
        }
        if ( !**(_DWORD **)v8 && v36 )
        {
          v21 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D70u);
          *((_QWORD *)v7 + 43) = v21;
          if ( v21 )
          {
            v22 = v36;
            v23 = 4LL;
            do
            {
              *v21 = *v22;
              v21[1] = v22[1];
              v21[2] = v22[2];
              v21[3] = v22[3];
              v21[4] = v22[4];
              v21[5] = v22[5];
              v21[6] = v22[6];
              v21 += 8;
              v24 = v22[7];
              v22 += 8;
              *(v21 - 1) = v24;
              --v23;
            }
            while ( v23 );
            *((_DWORD *)v7 + 88) = 512;
          }
          for ( i = 0; i < *(_DWORD *)(*(_QWORD *)v8 + 4LL); ++i )
          {
            if ( i >= 4 )
              break;
            if ( *(_QWORD *)(*(_QWORD *)v8 + 144LL * i + 64) )
            {
              DriveLayout = PC_DISK::ReadSectors(
                              (PC_DISK *)v32,
                              1,
                              *(__int64 *)(*(_QWORD *)v8 + 144LL * i + 56) >> v35,
                              0LL);
              if ( DriveLayout >= 0 )
              {
                v26 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D70u);
                *(_QWORD *)&v7[8 * i + 360] = v26;
                if ( v26 )
                {
                  v27 = v36;
                  v28 = 4LL;
                  do
                  {
                    *v26 = *v27;
                    v26[1] = v27[1];
                    v26[2] = v27[2];
                    v26[3] = v27[3];
                    v26[4] = v27[4];
                    v26[5] = v27[5];
                    v26[6] = v27[6];
                    v26 += 8;
                    v29 = v27[7];
                    v27 += 8;
                    *(v26 - 1) = v29;
                    --v28;
                  }
                  while ( v28 );
                  *(_DWORD *)&v7[4 * i + 392] = 512;
                }
              }
            }
          }
        }
        *a2 = (struct _DISK_TELEMETRY_INFO *)v7;
        v7 = 0LL;
      }
      if ( v7 )
        PmFreeTelemetry((struct _DISK_TELEMETRY_INFO *)v7);
    }
    else
    {
      DriveLayout = -1073741670;
    }
  }
  PC_DISK::~PC_DISK((PC_DISK *)v32);
  return (unsigned int)DriveLayout;
}
