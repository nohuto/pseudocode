/*
 * XREFs of ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E7CC
 * Callers:
 *     PmSendTelemetry @ 0x1C001CE8C (PmSendTelemetry.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00061B4 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C00066BC (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     StRtlFindBestStorageDeviceId @ 0x1C00068A0 (StRtlFindBestStorageDeviceId.c)
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     memset @ 0x1C0009F00 (memset.c)
 *     ?PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E3C4 (-PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C001E558 (--1PM_DISK@@UEAA@XZ.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C001E594 (--0PM_DISK@@QEAA@XZ.c)
 *     PmSendDeviceControl @ 0x1C001E6F0 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmCollectTelemetry(struct _DEVICE_EXTENSION *a1, struct _DISK_TELEMETRY_INFO **a2)
{
  const wchar_t *v4; // rcx
  char *PoolWithTag; // rax
  char *v6; // rbx
  char *v7; // r15
  int DriveLayout; // esi
  _QWORD *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rcx
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 BestStorageDeviceId; // rcx
  __int64 v21; // rcx
  _OWORD *v23; // rax
  _OWORD *v24; // rcx
  __int64 v25; // rdx
  __int128 v26; // xmm1
  unsigned int i; // edi
  __int64 v28; // rax
  _OWORD *v29; // rax
  _OWORD *v30; // rcx
  __int64 v31; // rdx
  __int128 v32; // xmm1
  __int64 v33; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v34[164]; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+F4h] [rbp-Ch]
  unsigned int v36; // [rsp+F8h] [rbp-8h]
  int v37; // [rsp+FCh] [rbp-4h]
  __int64 v38; // [rsp+100h] [rbp+0h]
  _OWORD *v39; // [rsp+110h] [rbp+10h]

  PM_DISK::PM_DISK((PM_DISK *)v34);
  v33 = 0LL;
  *a2 = 0LL;
  v4 = (const wchar_t *)*((_QWORD *)a1 + 45);
  if ( v4
    && *((_QWORD *)a1 + 47)
    && !wcsncmp(v4, L"MSFT", 4uLL)
    && !wcsncmp(*((const wchar_t **)a1 + 47), L"XVSC", 4uLL) )
  {
    DriveLayout = -1073741637;
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x198uLL, 0x42546D50u);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x198uLL);
      v7 = v6 + 336;
      DriveLayout = PmGetDriveLayoutEx(a1, (_QWORD *)v6 + 42);
      if ( DriveLayout >= 0 )
      {
        *(_DWORD *)v6 = 2;
        *((_DWORD *)v6 + 1) = *((_DWORD *)a1 + 44);
        *((_DWORD *)v6 + 2) = *(_DWORD *)(*((_QWORD *)a1 + 2) + 48LL);
        *((_DWORD *)v6 + 3) = *(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL);
        v6[16] = *((_BYTE *)a1 + 604);
        *((_DWORD *)v6 + 5) = *((_DWORD *)a1 + 148);
        *((_DWORD *)v6 + 6) = *((_DWORD *)a1 + 149);
        *((_DWORD *)v6 + 7) = *((_DWORD *)a1 + 150);
        if ( (int)PM_DISK::Initialize((PM_DISK *)v34, *((PDEVICE_OBJECT *)a1 + 2)) >= 0 )
        {
          *((_DWORD *)v6 + 8) = v35;
          *((_QWORD *)v6 + 5) = v38 << v37;
        }
        v9 = v6 + 56;
        v10 = 4LL;
        *((_DWORD *)v6 + 12) = *(_DWORD *)(*((_QWORD *)a1 + 30) + 28LL);
        v11 = 0LL;
        do
        {
          v12 = (char *)a1 + v11 + 352;
          v11 += 16LL;
          *v9++ = v12;
          --v10;
        }
        while ( v10 );
        *((_QWORD *)v6 + 11) = (char *)a1 + 440;
        v13 = (char *)&NullString;
        v14 = *(_DWORD *)(*((_QWORD *)a1 + 30) + 28LL) == 15;
        *((_QWORD *)v6 + 13) = (char *)a1 + 456;
        if ( !v14 )
          v13 = (char *)a1 + 440;
        *((_QWORD *)v6 + 12) = v13;
        *((_DWORD *)v6 + 30) = *((_DWORD *)a1 + 45);
        v15 = *(_QWORD *)&GUID_NULL.Data1;
        v16 = *(_QWORD *)GUID_NULL.Data4;
        v17 = *((_QWORD *)a1 + 24) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v17 )
          v17 = *((_QWORD *)a1 + 25) - *(_QWORD *)GUID_NULL.Data4;
        if ( v17 )
        {
          *((_QWORD *)v6 + 14) |= 1uLL;
          *(_OWORD *)(v6 + 124) = *((_OWORD *)a1 + 12);
          v16 = *(_QWORD *)GUID_NULL.Data4;
          v15 = *(_QWORD *)&GUID_NULL.Data1;
        }
        v18 = *((_QWORD *)a1 + 26) - v15;
        if ( !v18 )
          v18 = *((_QWORD *)a1 + 27) - v16;
        if ( v18 )
        {
          *((_QWORD *)v6 + 14) |= 2uLL;
          *(_OWORD *)(v6 + 140) = *((_OWORD *)a1 + 13);
        }
        v14 = *((_DWORD *)v6 + 12) == 16;
        *(_OWORD *)(v6 + 156) = *((_OWORD *)a1 + 14);
        if ( v14 )
          *(_OWORD *)(v6 + 172) = *(_OWORD *)(*((_QWORD *)a1 + 30) + 36LL);
        if ( *((_QWORD *)a1 + 31) )
        {
          *((_QWORD *)v6 + 14) |= 4uLL;
          v6[188] = *(_BYTE *)(*((_QWORD *)a1 + 31) + 8LL) & 1;
          v6[189] = *(_BYTE *)(*((_QWORD *)a1 + 31) + 9LL);
        }
        if ( *((_QWORD *)a1 + 32) )
        {
          *((_QWORD *)v6 + 14) |= 8uLL;
          v19 = *((_QWORD *)a1 + 32);
          BestStorageDeviceId = StRtlFindBestStorageDeviceId(v19);
          if ( BestStorageDeviceId || *(_DWORD *)(v19 + 8) && (BestStorageDeviceId = v19 + 12, v19 != -12) )
          {
            *((_DWORD *)v6 + 48) = *(_DWORD *)(v19 + 8);
            *((_DWORD *)v6 + 49) = *(_DWORD *)BestStorageDeviceId;
            *((_DWORD *)v6 + 50) = *(_DWORD *)(BestStorageDeviceId + 4);
            *((_DWORD *)v6 + 51) = *(_DWORD *)(BestStorageDeviceId + 12);
            *((_QWORD *)v6 + 26) = BestStorageDeviceId + 16;
            *((_DWORD *)v6 + 54) = *(unsigned __int16 *)(BestStorageDeviceId + 8);
          }
        }
        if ( *((_QWORD *)a1 + 33) )
        {
          *((_QWORD *)v6 + 14) |= 0x10uLL;
          *((_DWORD *)v6 + 55) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 8LL);
          *((_DWORD *)v6 + 56) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 12LL);
          *((_DWORD *)v6 + 57) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 16LL);
          *((_DWORD *)v6 + 58) = *(_DWORD *)(*((_QWORD *)a1 + 33) + 20LL);
          v6[236] = *(_BYTE *)(*((_QWORD *)a1 + 33) + 24LL);
          v6[237] = *(_BYTE *)(*((_QWORD *)a1 + 33) + 25LL);
          v6[238] = *(_BYTE *)(*((_QWORD *)a1 + 33) + 26LL);
        }
        if ( *((_QWORD *)a1 + 34) )
        {
          *((_QWORD *)v6 + 14) |= 0x20uLL;
          *((_DWORD *)v6 + 60) = *(_DWORD *)(*((_QWORD *)a1 + 34) + 16LL);
          *((_DWORD *)v6 + 61) = *(_DWORD *)(*((_QWORD *)a1 + 34) + 20LL);
          *((_DWORD *)v6 + 62) = *(_DWORD *)(*((_QWORD *)a1 + 34) + 24LL);
        }
        if ( *((_QWORD *)a1 + 35) )
        {
          *((_QWORD *)v6 + 14) |= 0x40uLL;
          v6[252] = *(_BYTE *)(*((_QWORD *)a1 + 35) + 8LL);
        }
        if ( *((_QWORD *)a1 + 36) )
        {
          *((_QWORD *)v6 + 14) |= 0x80uLL;
          v6[253] = *(_BYTE *)(*((_QWORD *)a1 + 36) + 8LL);
        }
        if ( *((_QWORD *)a1 + 37) )
        {
          *((_QWORD *)v6 + 14) |= 0x100uLL;
          v6[254] = *(_BYTE *)(*((_QWORD *)a1 + 37) + 8LL) & 1;
          *((_QWORD *)v6 + 32) = *(_QWORD *)(*((_QWORD *)a1 + 37) + 16LL);
          v21 = *((_QWORD *)a1 + 37);
          if ( (*(_BYTE *)(v21 + 8) & 0x20) != 0 )
            *((_QWORD *)v6 + 33) = *(_QWORD *)(v21 + 24);
        }
        if ( *((_QWORD *)a1 + 38) )
        {
          *((_QWORD *)v6 + 14) |= 0x200uLL;
          *((_DWORD *)v6 + 68) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 12LL);
          *((_DWORD *)v6 + 69) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 16LL);
          *((_DWORD *)v6 + 70) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 20LL);
          *((_DWORD *)v6 + 71) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 24LL);
          *((_DWORD *)v6 + 72) = *(_DWORD *)(*((_QWORD *)a1 + 38) + 28LL);
        }
        if ( *((_QWORD *)a1 + 40) )
        {
          *((_QWORD *)v6 + 14) |= 0x400uLL;
          v6[292] = *(_BYTE *)(*((_QWORD *)a1 + 40) + 72LL);
          *((_QWORD *)v6 + 37) = *(_QWORD *)(*((_QWORD *)a1 + 40) + 96LL) * *((unsigned int *)v6 + 8);
        }
        if ( *((_QWORD *)a1 + 41) )
        {
          *((_QWORD *)v6 + 14) |= 0x800uLL;
          *((_DWORD *)v6 + 76) = *(_DWORD *)(*((_QWORD *)a1 + 41) + 8LL);
          *((_DWORD *)v6 + 77) = *(_DWORD *)(*((_QWORD *)a1 + 41) + 12LL);
          *((_DWORD *)v6 + 78) = *(_DWORD *)(*((_QWORD *)a1 + 41) + 16LL);
        }
        if ( *((_QWORD *)a1 + 42) )
        {
          *((_QWORD *)v6 + 14) |= 0x1000uLL;
          *((_QWORD *)v6 + 40) = *((_QWORD *)a1 + 42) + 8LL;
        }
        if ( *((_QWORD *)a1 + 43) )
        {
          *((_QWORD *)v6 + 14) |= 0x2000uLL;
          *((_DWORD *)v6 + 82) = *(_DWORD *)(*((_QWORD *)a1 + 43) + 8LL);
        }
        DriveLayout = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 3), 0x2D0C14u, 0LL, 0, &v33, 8u, 0);
        if ( DriveLayout < 0 )
        {
          DriveLayout = 0;
        }
        else
        {
          *((_QWORD *)v6 + 14) |= 0x4000uLL;
          v6[332] = BYTE6(v33);
        }
        if ( !**(_DWORD **)v7 && v39 )
        {
          v23 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D50u);
          *((_QWORD *)v6 + 43) = v23;
          if ( v23 )
          {
            v24 = v39;
            v25 = 4LL;
            do
            {
              *v23 = *v24;
              v23[1] = v24[1];
              v23[2] = v24[2];
              v23[3] = v24[3];
              v23[4] = v24[4];
              v23[5] = v24[5];
              v23[6] = v24[6];
              v23 += 8;
              v26 = v24[7];
              v24 += 8;
              *(v23 - 1) = v26;
              --v25;
            }
            while ( v25 );
            *((_DWORD *)v6 + 88) = 512;
          }
          for ( i = 0; i < *(_DWORD *)(*(_QWORD *)v7 + 4LL); ++i )
          {
            if ( i >= 4 )
              break;
            if ( *(_QWORD *)(*(_QWORD *)v7 + 144LL * i + 64) )
            {
              v28 = *(_QWORD *)(*(_QWORD *)v7 + 144LL * i + 56);
              if ( v36 )
                v28 /= (__int64)v36;
              DriveLayout = SC_DISK::ReadSectors((SC_DISK *)v34, 1, v28, 0LL);
              if ( DriveLayout >= 0 )
              {
                v29 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x200uLL, 0x42546D50u);
                *(_QWORD *)&v6[8 * i + 360] = v29;
                if ( v29 )
                {
                  v30 = v39;
                  v31 = 4LL;
                  do
                  {
                    *v29 = *v30;
                    v29[1] = v30[1];
                    v29[2] = v30[2];
                    v29[3] = v30[3];
                    v29[4] = v30[4];
                    v29[5] = v30[5];
                    v29[6] = v30[6];
                    v29 += 8;
                    v32 = v30[7];
                    v30 += 8;
                    *(v29 - 1) = v32;
                    --v31;
                  }
                  while ( v31 );
                  *(_DWORD *)&v6[4 * i + 392] = 512;
                }
              }
            }
          }
        }
        *a2 = (struct _DISK_TELEMETRY_INFO *)v6;
        v6 = 0LL;
      }
      if ( v6 )
        PmFreeTelemetry((PVOID *)v6);
    }
    else
    {
      DriveLayout = -1073741670;
    }
  }
  PM_DISK::~PM_DISK((PM_DISK *)v34);
  return (unsigned int)DriveLayout;
}
