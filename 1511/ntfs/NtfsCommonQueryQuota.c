/*
 * XREFs of NtfsCommonQueryQuota @ 0x1C01AE310
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C0112254 (NtfsGetOwnerId.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01B025C (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01B151C (NtfsQueryQuotaUserSidList.c)
 */

__int64 __fastcall NtfsCommonQueryQuota(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // rdx
  SIZE_T v7; // rdi
  __int64 v8; // r14
  int v9; // r12d
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r12
  __int64 v13; // r14
  unsigned int v14; // edi
  char v16; // cl
  _DWORD *v17; // rax
  _DWORD *PoolWithTag; // r15
  int v19; // r9d
  int QuotaUserSidList; // r15d
  int OwnerId; // eax
  char v22; // r12
  __int64 v23; // r9
  __int64 v24; // [rsp+30h] [rbp-98h]
  char v25; // [rsp+40h] [rbp-88h]
  char v26; // [rsp+41h] [rbp-87h]
  NTSTATUS v27; // [rsp+44h] [rbp-84h]
  __int64 v28; // [rsp+48h] [rbp-80h] BYREF
  int v29[2]; // [rsp+50h] [rbp-78h] BYREF
  void *Src; // [rsp+58h] [rbp-70h]
  _DWORD *P; // [rsp+60h] [rbp-68h] BYREF
  int v32; // [rsp+68h] [rbp-60h]
  void *v33; // [rsp+70h] [rbp-58h]
  PSID Sid; // [rsp+78h] [rbp-50h] BYREF
  __int64 v35; // [rsp+80h] [rbp-48h]
  __int64 v36; // [rsp+E0h] [rbp+18h] BYREF
  bool v37; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0;
  v33 = 0LL;
  Src = 0LL;
  v25 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(unsigned int *)(v5 + 8);
  LODWORD(v28) = *(_DWORD *)(v5 + 8);
  v8 = *(_QWORD *)(v5 + 24);
  v35 = v8;
  v9 = *(_DWORD *)(v5 + 32);
  v10 = NtfsDecodeFileObject(a1, v6, (__int64)v29, &Sid, (__int64)&v37, (__int64)&v36, 1);
  if ( ((unsigned int)(v10 - 2) <= 2 || v10 == 6) && (_DWORD)v7 && (!v8 || v9) )
  {
    v12 = v36;
    if ( v36 )
    {
      if ( (*(_DWORD *)(v36 + 4) & 2) != 0 )
      {
        v13 = *(_QWORD *)v29;
        if ( !*(_QWORD *)(*(_QWORD *)v29 + 136LL) )
        {
          v14 = -1073741808;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741808, 4063378);
          LOBYTE(v11) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v11, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 4063379);
          return v14;
        }
        NtfsAcquireSharedVcb(a1, *(__int64 *)v29, 1);
        if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 4063396);
          v27 = -1073741202;
LABEL_18:
          v13 = *(_QWORD *)v29;
LABEL_40:
          ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
          if ( v25 )
            ExFreePoolWithTag(Src, 0);
          if ( (_BYTE)NtfsStatusDebugFlags && v27 )
            NtfsStatusTraceAndDebugInternal(a1, v27, 4063562);
          v14 = v27;
          LOBYTE(v4) = v27 >= 0;
          LOBYTE(v23) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, v27, v23, v4);
          return v14;
        }
        Sid = *(PSID *)(v5 + 16);
        v16 = *(_BYTE *)(v5 + 2);
        v26 = v16 & 1;
        LOBYTE(v36) = (v16 & 2) != 0;
        v37 = (v16 & 4) != 0;
        v17 = NtfsMapUserBuffer(a2, 16);
        PoolWithTag = v17;
        P = v17;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v33 = v17;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x5146744Eu);
          P = PoolWithTag;
          v25 = 1;
        }
        v32 = v7;
        Src = PoolWithTag;
        memset(PoolWithTag, 0, v7);
        if ( v35 )
        {
          QuotaUserSidList = NtfsQueryQuotaUserSidList(a1, v13, (__int64)&v28, v36);
          v27 = QuotaUserSidList;
        }
        else
        {
          if ( v37 )
          {
            OwnerId = NtfsGetOwnerId(a1, Sid, 0, 0LL);
            if ( !OwnerId )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4063479);
              v27 = -1073741811;
              goto LABEL_18;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v26 )
              OwnerId = *(_DWORD *)(v12 + 96);
          }
          v24 = v12;
          v22 = v36;
          LOBYTE(v19) = v36;
          QuotaUserSidList = NtfsFsQuotaQueryInfo(a1, v13, OwnerId, v19, &P, (__int64)&v28, v24);
          v27 = QuotaUserSidList;
          if ( QuotaUserSidList >= 0 && v22 )
            *P = 0;
        }
        if ( v25 && (unsigned int)v28 < (unsigned int)v7 )
          memmove(v33, Src, (unsigned int)(v7 - v28));
        if ( QuotaUserSidList >= 0 )
        {
          if ( (unsigned int)v28 > (unsigned int)v7 )
            *(_QWORD *)(a2 + 56) = 0LL;
          else
            *(_QWORD *)(a2 + 56) = (unsigned int)(v7 - v28);
        }
        goto LABEL_40;
      }
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 4063368);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 4063369);
  return 3221225485LL;
}
