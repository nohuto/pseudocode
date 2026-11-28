/*
 * XREFs of TxfFsctlGetTransactedVersion @ 0x1C01EC5F4
 * Callers:
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0027940 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 */

__int64 __fastcall TxfFsctlGetTransactedVersion(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  int v15; // edx
  __int64 i; // rcx
  __int64 v17; // rdx
  __int16 v18; // ax
  unsigned __int16 v19; // cx
  int v20; // r9d
  __int64 v22; // [rsp+20h] [rbp-68h]
  char v23; // [rsp+30h] [rbp-58h]
  int v24; // [rsp+3Ch] [rbp-4Ch]
  __int64 v25; // [rsp+48h] [rbp-40h]
  char v26; // [rsp+A8h] [rbp+20h]

  v25 = 0LL;
  v24 = 0;
  v23 = 0;
  v26 = 0;
  if ( a4 && a3 >= 0x10 )
  {
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    v8 = *(_QWORD *)(a2 + 24);
    v9 = *(_QWORD *)(a2 + 32);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), 0LL, 0);
    v11 = *(_QWORD *)(v9 + 80);
    if ( v11 && *(int *)(v9 + 4) >= 0 && *(_QWORD *)(v11 + 56) )
    {
      if ( _InterlockedCompareExchange(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 288LL) + 132LL),
             4,
             4) != 2 )
      {
        v24 = -1072103419;
LABEL_41:
        if ( v23 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v25 + 64) + 136LL));
        NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168), v10);
        if ( v24 >= 0 )
          *a5 = 16;
        return (unsigned int)v24;
      }
      v24 = TxfSetupTransactionContextFromCcb(a1, a2, 0, 0, v22);
      if ( v24 < 0 )
        goto LABEL_41;
      v12 = *(_QWORD *)(v9 + 80);
      if ( v12 && (*(_DWORD *)(v12 + 4) & 2) != 0 && *(_DWORD *)(v12 + 36) )
      {
        TxfDereferenceForDefaultReader(v9);
        goto LABEL_41;
      }
    }
    else
    {
      v26 = 1;
    }
    if ( _InterlockedCompareExchange(
           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 288LL) + 132LL),
           4,
           4) == 2
      && (v13 = *(_QWORD *)(v8 + 512)) != 0 )
    {
      v25 = *(_QWORD *)(v8 + 512);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 64) + 136LL), 1u);
      v23 = 1;
      if ( v26 )
      {
        *(_DWORD *)a4 = -2;
        *(_DWORD *)(a4 + 4) = *(_DWORD *)(v13 + 40);
      }
      else
      {
        v14 = *(_QWORD *)(v9 + 80);
        if ( *(_DWORD *)(v14 + 36) )
        {
          v10 = *(_QWORD *)(v14 + 8);
          v15 = 0;
          for ( i = *(_QWORD *)(v25 + 56); ; i = *(_QWORD *)(i + 32) )
          {
            if ( !*(_WORD *)(i + 304) && (*(_DWORD *)(i + 8) & 0x20041) == 1 )
              ++v15;
            if ( i == v10 )
              break;
          }
          *(_DWORD *)a4 = *(_DWORD *)(v25 + 40) - v15;
          *(_WORD *)(a4 + 8) = *(_WORD *)(v10 + 304);
          *(_DWORD *)(a4 + 4) = *(_DWORD *)(v25 + 40);
        }
        else
        {
          *(_DWORD *)a4 = -1;
          *(_DWORD *)(a4 + 4) = *(_DWORD *)(v25 + 40);
        }
        if ( *(_QWORD *)(*(_QWORD *)(v25 + 64) + 24LL) == *(_QWORD *)(a1 + 360) )
        {
          v17 = *(_QWORD *)(*(_QWORD *)(v8 + 512) + 56LL);
          v18 = 0;
          v19 = 0;
          while ( v17 )
          {
            v10 = *(unsigned __int16 *)(v17 + 304);
            if ( !(_WORD)v10 )
              break;
            v20 = *(_DWORD *)(v17 + 8);
            if ( (v20 & 0x2000) == 0 )
            {
              if ( (v20 & 1) != 0 )
                break;
              if ( !v18 )
                v18 = *(_WORD *)(v17 + 304);
              if ( v19 > (unsigned __int16)v10 || !v19 )
                v19 = *(_WORD *)(v17 + 304);
            }
            v17 = *(_QWORD *)(v17 + 32);
          }
          *(_WORD *)(a4 + 12) = v18;
          *(_WORD *)(a4 + 10) = v19;
        }
      }
    }
    else
    {
      *(_DWORD *)a4 = -2;
    }
    goto LABEL_41;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2691455LL);
  return 3221225485LL;
}
