/*
 * XREFs of NtfsCommonQueryQuota @ 0x1C01AA750
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01AC75C (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01ADC40 (NtfsQueryQuotaUserSidList.c)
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
  __int64 v11; // r12
  struct _ERESOURCE *v12; // r14
  unsigned int v13; // edi
  char v15; // cl
  _DWORD *v16; // rax
  _DWORD *PoolWithTag; // r15
  int v18; // r9d
  int QuotaUserSidList; // r15d
  int OwnerId; // eax
  char v21; // r12
  __int64 v22; // [rsp+30h] [rbp-98h]
  char v23; // [rsp+40h] [rbp-88h]
  char v24; // [rsp+41h] [rbp-87h]
  signed __int32 v25; // [rsp+44h] [rbp-84h]
  __int64 v26; // [rsp+48h] [rbp-80h] BYREF
  int v27[2]; // [rsp+50h] [rbp-78h] BYREF
  void *Src; // [rsp+58h] [rbp-70h]
  int v29; // [rsp+60h] [rbp-68h]
  _DWORD *P; // [rsp+68h] [rbp-60h] BYREF
  void *v31; // [rsp+70h] [rbp-58h]
  PSID Sid; // [rsp+78h] [rbp-50h] BYREF
  __int64 v33; // [rsp+80h] [rbp-48h]
  __int64 v34; // [rsp+E0h] [rbp+18h] BYREF
  bool v35; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0;
  v31 = 0LL;
  Src = 0LL;
  v23 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(unsigned int *)(v5 + 8);
  LODWORD(v26) = *(_DWORD *)(v5 + 8);
  v8 = *(_QWORD *)(v5 + 24);
  v33 = v8;
  v9 = *(_DWORD *)(v5 + 32);
  v10 = NtfsDecodeFileObject(a1, v6, (__int64)v27, &Sid, (__int64)&v35, (__int64)&v34, 1);
  if ( ((unsigned int)(v10 - 2) <= 2 || v10 == 6) && (_DWORD)v7 && (!v8 || v9) )
  {
    v11 = v34;
    if ( v34 )
    {
      if ( (*(_DWORD *)(v34 + 4) & 2) != 0 )
      {
        v12 = *(struct _ERESOURCE **)v27;
        if ( !*(_QWORD *)(*(_QWORD *)v27 + 136LL) )
        {
          v13 = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 4063378LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741808, 1u, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 4063379LL);
          return v13;
        }
        NtfsAcquireSharedVcb(a1, *(struct _ERESOURCE **)v27, 1);
        if ( (HIDWORD(v12->SystemResourcesList.Flink) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4063396LL);
          v25 = -1073741202;
LABEL_18:
          v12 = *(struct _ERESOURCE **)v27;
LABEL_40:
          ExReleaseResourceLite(v12 + 21);
          if ( v23 )
            ExFreePoolWithTag(Src, 0);
          if ( NtfsStatusDebugFlags && v25 )
            NtfsStatusTraceAndDebugInternal(a1, v25, 4063562LL);
          v13 = v25;
          LOBYTE(v4) = v25 >= 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v25, 1u, v4);
          return v13;
        }
        Sid = *(PSID *)(v5 + 16);
        v15 = *(_BYTE *)(v5 + 2);
        v24 = v15 & 1;
        LOBYTE(v34) = (v15 & 2) != 0;
        v35 = (v15 & 4) != 0;
        v16 = NtfsMapUserBuffer(a2, 16);
        PoolWithTag = v16;
        P = v16;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v31 = v16;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x5146744Eu);
          P = PoolWithTag;
          v23 = 1;
        }
        v29 = v7;
        Src = PoolWithTag;
        memset(PoolWithTag, 0, v7);
        if ( v33 )
        {
          QuotaUserSidList = NtfsQueryQuotaUserSidList(a1, (int)v12, (__int64)&v26, v34);
          v25 = QuotaUserSidList;
        }
        else
        {
          if ( v35 )
          {
            OwnerId = NtfsGetOwnerId(a1, Sid, 0, 0LL);
            if ( !OwnerId )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4063479LL);
              v25 = -1073741811;
              goto LABEL_18;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v24 )
              OwnerId = *(_DWORD *)(v11 + 96);
          }
          v22 = v11;
          v21 = v34;
          LOBYTE(v18) = v34;
          QuotaUserSidList = NtfsFsQuotaQueryInfo(a1, (int)v12, OwnerId, v18, &P, (__int64)&v26, v22);
          v25 = QuotaUserSidList;
          if ( QuotaUserSidList >= 0 && v21 )
            *P = 0;
        }
        if ( v23 && (unsigned int)v26 < (unsigned int)v7 )
          memmove(v31, Src, (unsigned int)(v7 - v26));
        if ( QuotaUserSidList >= 0 )
        {
          if ( (unsigned int)v26 > (unsigned int)v7 )
            *(_QWORD *)(a2 + 56) = 0LL;
          else
            *(_QWORD *)(a2 + 56) = (unsigned int)(v7 - v26);
        }
        goto LABEL_40;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 4063368LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4063369LL);
  return 3221225485LL;
}
