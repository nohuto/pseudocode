/*
 * XREFs of TxfProcessCancelList @ 0x1C001F164
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C0045A7C (TxfCompleteRequest.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     TxfAddLsnPair @ 0x1C01C79B8 (TxfAddLsnPair.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfProcessCancelList(__int64 a1, char a2)
{
  __int64 v2; // rax
  NTSTATUS *p_Status; // rsi
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 *v8; // rdi
  __int64 v9; // rcx
  int v10; // ecx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // edx
  NTSTATUS appended; // eax
  NTSTATUS *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  NTSTATUS v20; // eax
  NTSTATUS *v21; // rax
  void *v22; // rdx
  NTSTATUS Status; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v24[4]; // [rsp+54h] [rbp-65h] BYREF
  LONGLONG rgcbReservation; // [rsp+58h] [rbp-61h] BYREF
  _QWORD *v26; // [rsp+60h] [rbp-59h] BYREF
  int v27; // [rsp+68h] [rbp-51h]
  __int64 v28; // [rsp+70h] [rbp-49h] BYREF
  int v29; // [rsp+78h] [rbp-41h]
  _QWORD v30[12]; // [rsp+80h] [rbp-39h] BYREF

  v2 = *(_QWORD *)(a1 + 376);
  p_Status = &Status;
  Status = 0;
  if ( v2 )
  {
    v6 = *(_QWORD *)(v2 + 8);
    v7 = *(_QWORD *)(v6 + 208);
    if ( !a2 && (*(_DWORD *)(a1 + 396) & 0x400) != 0 )
    {
      TxfAddLsnPair(*(_QWORD *)(v6 + 208), a1);
      *(_DWORD *)(a1 + 396) &= ~0x400u;
    }
    *(_DWORD *)(a1 + 396) &= ~0x400u;
    v8 = *(__int64 **)(a1 + 376);
    *(_QWORD *)(a1 + 376) = 0LL;
    if ( v8 )
    {
      do
      {
        if ( (*((_BYTE *)v8 + 30) & 2) != 0 )
        {
          if ( a2 )
          {
            memset(v30, 0, 0x58uLL);
            v9 = v8[1];
            LOWORD(v30[0]) = *((_WORD *)v8 + 14);
            v30[10] = *v8;
            v26 = v30;
            HIDWORD(v30[0]) = 13;
            v27 = 88;
            TxfTransWriteLogArray(v9, (unsigned int)&v26, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
            v10 = *p_Status;
            if ( *p_Status < 0 )
            {
              if ( v10 == -1073741801
                || (v11 = (unsigned int)(v10 + 1073741697), (unsigned int)v11 <= 0x22)
                && (v12 = 0x408000001LL, _bittest64(&v12, v11)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v10 == -1072037845
                     || v10 == -1073741202
                     || v10 == -1073741435
                     || v10 == -1073741496
                     || (v13 = (unsigned int)(v10 + 1073741667), (unsigned int)v13 <= 0x23)
                     && (v14 = 0x800000041LL, _bittest64(&v14, v13))
                     || (unsigned int)(v10 + 1073741811) <= 0x15 && (v15 = 2097219, _bittest(&v15, v10 + 1073741811))
                     || v10 == -2147483626
                     || v10 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              p_Status = (NTSTATUS *)v24;
            }
          }
          else
          {
            rgcbReservation = -88LL;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            appended = ClfsReserveAndAppendLog(*(PVOID *)(v7 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v17 = (NTSTATUS *)v24;
            *p_Status = appended;
            if ( appended >= 0 )
              v17 = p_Status;
            p_Status = v17;
          }
        }
        if ( (*((_BYTE *)v8 + 30) & 4) != 0 )
        {
          v18 = *v8;
          if ( a2 )
          {
            rgcbReservation = -(__int64)*(unsigned int *)(v18 + 64);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v20 = ClfsReserveAndAppendLog(*(PVOID *)(v7 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            *p_Status = v20;
          }
          else
          {
            v19 = v8[1];
            v28 = *v8;
            v29 = *(_DWORD *)(v18 + 64);
            TxfTransWriteLogArray(v19, (unsigned int)&v28, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
          }
          v21 = (NTSTATUS *)v24;
          if ( *p_Status >= 0 )
            v21 = p_Status;
          p_Status = v21;
          ExFreePoolWithTag((PVOID)*v8, 0);
        }
        v22 = v8;
        v8 = (__int64 *)v8[2];
        ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, v22);
      }
      while ( v8 );
      if ( Status < 0 )
      {
        TxfHardErrorFcn(a1, v7, (unsigned int)Status, 2637523LL);
        if ( !a2 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2637531LL);
          ExRaiseStatus(Status);
        }
      }
    }
  }
}
