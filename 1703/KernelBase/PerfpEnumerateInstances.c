/*
 * XREFs of PerfpEnumerateInstances @ 0x1800D29B8
 * Callers:
 *     PerfpNotificationCallback @ 0x1800D3050 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x180081BC4 (PerfpDereferenceInstance.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     StringCbLengthW @ 0x1800AB3DC (StringCbLengthW.c)
 *     StmAlignSize @ 0x1800D1B00 (StmAlignSize.c)
 *     StmAllocateFlat @ 0x1800D1B30 (StmAllocateFlat.c)
 *     StmInitialize @ 0x1800D1C90 (StmInitialize.c)
 *     StmReserve @ 0x1800D1D80 (StmReserve.c)
 *     StmWrite @ 0x1800D1E10 (StmWrite.c)
 *     StmpFreeChunks @ 0x1800D1F14 (StmpFreeChunks.c)
 *     PerfpNextInstance @ 0x1800D2054 (PerfpNextInstance.c)
 *     PerfpGetStringSize @ 0x1800D3004 (PerfpGetStringSize.c)
 *     PerfpReadNotificationData @ 0x1800D33AC (PerfpReadNotificationData.c)
 *     PerfpReplyNotification @ 0x1800D34B0 (PerfpReplyNotification.c)
 *     Template_jqzq @ 0x1800D3A20 (Template_jqzq.c)
 *     Template_q @ 0x1800D3B48 (Template_q.c)
 */

ULONG __fastcall PerfpEnumerateInstances(PRTL_SRWLOCK SRWLock)
{
  PVOID Ptr; // rdi
  ULONG result; // eax
  unsigned int v4; // r14d
  STRSAFE_PCNZWCH v5; // rsi
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // r14d
  NTSTATUS v11; // esi
  int v12; // r15d
  __int64 *i; // rdx
  ULONG StringSize; // esi
  NTSTATUS v15; // eax
  wchar_t *v16; // rcx
  unsigned int v17; // r8d
  volatile signed __int32 *Instance; // rax
  volatile signed __int32 *v19; // r14
  __int64 v20; // rsi
  __int64 v21; // r9
  int v22; // ebx
  size_t cbMax; // [rsp+38h] [rbp-19h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v25[7]; // [rsp+48h] [rbp-9h] BYREF
  char v26[8]; // [rsp+80h] [rbp+2Fh] BYREF
  int v27; // [rsp+88h] [rbp+37h]

  Ptr = SRWLock[22].Ptr;
  if ( !*((_QWORD *)Ptr + 7) )
    goto LABEL_11;
  result = PerfpReadNotificationData(SRWLock, 30LL, &psz, &cbMax);
  if ( result )
    return result;
  v4 = cbMax;
  v5 = psz;
  if ( StringCbLengthW(psz, (unsigned int)cbMax, 0LL) < 0 )
  {
    (*((void (__fastcall **)(STRSAFE_PCNZWCH, _QWORD))Ptr + 5))(v5, *((_QWORD *)Ptr + 6));
    return 13;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
    Template_jqzq(v7, v6, (_DWORD)Ptr + 16, 3, (__int64)v5, v4);
  v8 = (*((__int64 (__fastcall **)(__int64, STRSAFE_PCNZWCH, _QWORD))Ptr + 7))(3LL, v5, v4);
  v10 = v8;
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
    Template_q(v9, &PostCallback, v8);
  (*((void (__fastcall **)(STRSAFE_PCNZWCH, _QWORD))Ptr + 5))(v5, *((_QWORD *)Ptr + 6));
  if ( v10 )
    return v10;
LABEL_11:
  if ( (BYTE4(SRWLock[28].Ptr) & 2) != 0 )
  {
    StmInitialize(v25, 0x1000u, *((_QWORD *)Ptr + 4), *((_QWORD *)Ptr + 5), *((BOOL (__stdcall **)(LPWCH))Ptr + 6));
    v11 = StmWrite((__int64)v25, v26, 0x10u);
    if ( v11 >= 0 )
    {
      v12 = 0;
      for ( i = 0LL; ; i = (__int64 *)v19 )
      {
        Instance = PerfpNextInstance(SRWLock, i);
        v19 = Instance;
        if ( !Instance )
          break;
        StringSize = PerfpGetStringSize(&cbMax, *((_QWORD *)Instance + 5));
        if ( StringSize )
          goto LABEL_25;
        v15 = StmReserve(&psz, (__int64)v25, 8u);
        if ( v15 < 0
          || (v16 = (wchar_t *)psz,
              v17 = cbMax,
              *((_DWORD *)psz + 1) = *((_DWORD *)v19 + 19),
              *(_DWORD *)v16 = ((v17 + 7) & 0xFFFFFFF8) + 8,
              v15 = StmWrite((__int64)v25, *((char **)v19 + 5), v17),
              v15 < 0)
          || (v15 = StmAlignSize((__int64)v25), v15 < 0) )
        {
          StringSize = RtlNtStatusToDosError(v15);
          if ( StringSize )
          {
LABEL_25:
            PerfpDereferenceInstance((__int64 *)v19);
            StmpFreeChunks((__int64)v25);
            return StringSize;
          }
          break;
        }
        ++v12;
      }
      v20 = StmAllocateFlat(&cbMax, (__int64)v25);
      StmpFreeChunks((__int64)v25);
      if ( v20 )
      {
        v21 = (unsigned int)cbMax;
        *(_DWORD *)(v20 + 8) = v12;
        v22 = PerfpReplyNotification(SRWLock, 0LL, v20, v21);
        (*((void (__fastcall **)(__int64, _QWORD))Ptr + 5))(v20, *((_QWORD *)Ptr + 6));
        return v22;
      }
      else
      {
        return 14;
      }
    }
    else
    {
      StmpFreeChunks((__int64)v25);
      return RtlNtStatusToDosError(v11);
    }
  }
  else
  {
    RtlAcquireSRWLockShared(SRWLock);
    v27 = -(&SRWLock[1] != SRWLock[1].Ptr);
    RtlReleaseSRWLockShared(SRWLock);
    return PerfpReplyNotification(SRWLock, 0LL, v26, 16LL);
  }
}
