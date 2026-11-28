/*
 * XREFs of TxfProcessCancelList @ 0x1C0021E8C
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C002C178 (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfAddLsnPair @ 0x1C0168430 (TxfAddLsnPair.c)
 */

void __fastcall TxfProcessCancelList(__int64 a1, char a2)
{
  __int64 v2; // rax
  NTSTATUS *p_Status; // rsi
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 *v8; // rdi
  NTSTATUS appended; // eax
  NTSTATUS *v10; // rcx
  void *v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rcx
  NTSTATUS v21; // eax
  NTSTATUS *v22; // rax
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
            v12 = v8[1];
            LOWORD(v30[0]) = *((_WORD *)v8 + 14);
            v30[10] = *v8;
            v26 = v30;
            HIDWORD(v30[0]) = 13;
            v27 = 88;
            TxfTransWriteLogArray(v12, &v26, 1LL);
            v13 = *p_Status;
            if ( *p_Status < 0 )
            {
              if ( v13 == -1073741801
                || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
                && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v13 == -1072037845
                     || v13 == -1073741202
                     || v13 == -1073741435
                     || v13 == -1073741496
                     || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
                     && (v17 = 0x800000041LL, _bittest64(&v17, v16))
                     || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
                     || v13 == -2147483626
                     || v13 == -1072037841 )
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
            v10 = (NTSTATUS *)v24;
            *p_Status = appended;
            if ( appended >= 0 )
              v10 = p_Status;
            p_Status = v10;
          }
        }
        if ( (*((_BYTE *)v8 + 30) & 4) != 0 )
        {
          v19 = *v8;
          if ( a2 )
          {
            rgcbReservation = -(__int64)*(unsigned int *)(v19 + 64);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v21 = ClfsReserveAndAppendLog(*(PVOID *)(v7 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            *p_Status = v21;
          }
          else
          {
            v20 = v8[1];
            v28 = *v8;
            v29 = *(_DWORD *)(v19 + 64);
            TxfTransWriteLogArray(v20, &v28, 1LL);
          }
          v22 = (NTSTATUS *)v24;
          if ( *p_Status >= 0 )
            v22 = p_Status;
          p_Status = v22;
          ExFreePoolWithTag((PVOID)*v8, 0);
        }
        v11 = v8;
        v8 = (__int64 *)v8[2];
        ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, v11);
      }
      while ( v8 );
      if ( Status < 0 )
      {
        TxfHardErrorFcn(a1, v7, (unsigned int)Status, 2637490LL);
        if ( !a2 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2637498LL);
          ExRaiseStatus(Status);
        }
      }
    }
  }
}
