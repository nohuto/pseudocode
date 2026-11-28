/*
 * XREFs of PerfpAddQueryItemToStream @ 0x180076858
 * Callers:
 *     PerfpNotifyAndCollect @ 0x18007667C (PerfpNotifyAndCollect.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x180075E10 (PerfpDereferenceInstance.c)
 *     PerfpAddInstanceToStream @ 0x180076930 (PerfpAddInstanceToStream.c)
 *     StmReserve @ 0x180076B20 (StmReserve.c)
 *     PerfpFindQueryItemInstance @ 0x180076BA8 (PerfpFindQueryItemInstance.c)
 *     PerfpNextInstance @ 0x180076C0C (PerfpNextInstance.c)
 *     StmReduceSize @ 0x1800BF140 (StmReduceSize.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800BF2D8 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpWildcardMatch @ 0x1800BF454 (PerfpWildcardMatch.c)
 */

ULONG __fastcall PerfpAddQueryItemToStream(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  ULONG v5; // ebx
  unsigned int v6; // r12d
  __int64 QueryItemInstance; // rax
  __int64 v8; // rbp
  ULONG *v9; // r14
  NTSTATUS v11; // eax
  _DWORD *v12; // r14
  __int64 Instance; // rax
  ULONG *v14; // [rsp+60h] [rbp+18h] BYREF
  _DWORD *v15; // [rsp+68h] [rbp+20h] BYREF

  v4 = StmReserve(&v14, a1, 16LL);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)(a2 + 44);
    v6 = *(_DWORD *)(a1 + 28);
    if ( v5 )
      goto LABEL_29;
    if ( *(_DWORD *)(a2 + 40) != 1 )
    {
      if ( *(_DWORD *)(a2 + 40) != 2 )
      {
        if ( *(_DWORD *)(a2 + 40) != 4 )
        {
          if ( *(_DWORD *)(a2 + 40) != 6 )
          {
            v5 = 13;
            goto LABEL_29;
          }
          v5 = PerfpAddMultiCountersBlockToStream(a1, *(_QWORD *)(a2 + 16));
          if ( v5 )
            goto LABEL_29;
        }
        v11 = StmReserve(&v15, a1, 8LL);
        if ( v11 >= 0 )
        {
          v12 = v15;
          v5 = 0;
          v15[1] = 0;
          *v12 = *(_DWORD *)(a1 + 28) - 8;
          while ( 1 )
          {
            Instance = PerfpNextInstance(*(PRTL_SRWLOCK *)(a2 + 16));
            v8 = Instance;
            if ( !Instance )
              break;
            if ( (unsigned __int8)PerfpWildcardMatch(*(PCWCH *)(a2 + 24), *(PCWCH *)(Instance + 40)) )
            {
              RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v8 + 24));
              if ( (*(_BYTE *)(v8 + 32) & 1) != 0 )
              {
                RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v8 + 24));
              }
              else
              {
                v5 = PerfpAddInstanceToStream(a1, v8, a2, 1LL);
                RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v8 + 24));
                if ( v5 )
                  goto LABEL_6;
                ++v12[1];
              }
            }
          }
          *v12 = *(_DWORD *)(a1 + 28) - *v12;
          goto LABEL_8;
        }
        v5 = RtlNtStatusToDosError(v11);
        goto LABEL_7;
      }
      v5 = PerfpAddMultiCountersBlockToStream(a1, *(_QWORD *)(a2 + 16));
      if ( v5 )
        goto LABEL_29;
    }
    QueryItemInstance = PerfpFindQueryItemInstance(a2);
    v8 = QueryItemInstance;
    if ( !QueryItemInstance )
    {
      v5 = 3;
      goto LABEL_29;
    }
    v5 = PerfpAddInstanceToStream(a1, QueryItemInstance, a2, 0LL);
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(v8 + 24));
LABEL_6:
    PerfpDereferenceInstance((__int64 *)v8);
LABEL_7:
    if ( !v5 )
    {
LABEL_8:
      v9 = v14;
      v14[1] = *(_DWORD *)(a2 + 40);
LABEL_9:
      *v9 = v5;
      v9[3] = *(_DWORD *)(a2 + 48);
      v9[2] = *(_DWORD *)(a1 + 28) - v6 + 16;
      return 0;
    }
LABEL_29:
    v9 = v14;
    v14[1] = 0;
    StmReduceSize(a1, v6);
    goto LABEL_9;
  }
  return RtlNtStatusToDosError(v4);
}
