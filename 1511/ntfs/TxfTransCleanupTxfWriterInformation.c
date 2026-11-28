/*
 * XREFs of TxfTransCleanupTxfWriterInformation @ 0x1C0135A98
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0103C08 (NtfsFreeFcbUsnRecord.c)
 *     TxfMakeTxfFcbLarge @ 0x1C013A24C (TxfMakeTxfFcbLarge.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C78E4 (TxfBuildIsolatedNormalizedName.c)
 */

void __fastcall TxfTransCleanupTxfWriterInformation(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r9
  char v6; // r8
  int v7; // ecx
  bool v8; // dl
  _QWORD *v9; // r13
  _QWORD *v10; // rbx
  __int64 v11; // r15
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 i; // rdx
  volatile signed __int32 *NextChildScb; // rax
  _QWORD *j; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  char v20; // [rsp+24h] [rbp-B4h]
  __int64 v21; // [rsp+28h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+30h] [rbp-A8h]
  _QWORD *v23; // [rsp+38h] [rbp-A0h]
  PVOID P[2]; // [rsp+40h] [rbp-98h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-88h]
  __int64 v26; // [rsp+58h] [rbp-80h]
  _QWORD *v27; // [rsp+60h] [rbp-78h]
  __int64 v28; // [rsp+68h] [rbp-70h]
  volatile signed __int32 *v29; // [rsp+70h] [rbp-68h]
  _QWORD *v30; // [rsp+78h] [rbp-60h]
  _QWORD *v31; // [rsp+80h] [rbp-58h]
  __int64 Buffer[10]; // [rsp+88h] [rbp-50h] BYREF
  bool v35; // [rsp+F8h] [rbp+20h]

  v4 = a2;
  v23 = 0LL;
  v21 = 0LL;
  v22 = *(_QWORD *)(a2 + 208);
  v26 = v22;
  v6 = 0;
  v20 = 0;
  P[0] = 0LL;
  P[1] = 0LL;
  v7 = *(_DWORD *)(a1 + 8);
  v8 = (v7 & 1) == 0;
  v35 = v8;
  if ( (*(_DWORD *)(v4 + 16) & 0x4020) == 0 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a1 + 8) = v7 | 1;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 0);
      v20 = 1;
      v4 = a2;
    }
    v9 = *(_QWORD **)(v4 + 192);
    v25 = v9;
    while ( v9 != (_QWORD *)(v4 + 192) )
    {
      v10 = v9 - 9;
      v23 = v9 - 9;
      if ( *((_WORD *)v9 + 36) || (*((_DWORD *)v10 + 1) & 4) != 0 )
      {
        Buffer[0] = v10[1];
        v11 = v22;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 16) + 616LL));
        v12 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v11 + 16) + 1352LL), Buffer);
        v30 = v12;
        if ( !v12 || (v13 = v12[1], (*(_DWORD *)(v13 + 4) & 1) != 0) )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 16) + 616LL));
        }
        else
        {
          v14 = v12[1];
          v21 = v14;
          if ( NtfsAcquireExclusiveFcb(a1, v13, 0LL, 2) )
          {
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 16) + 616LL));
          }
          else
          {
            ++*(_DWORD *)(v14 + 28);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 16) + 616LL));
            NtfsAcquireExclusiveFcb(a1, v14, 0LL, 4);
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 16) + 616LL));
            --*(_DWORD *)(v14 + 28);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 16) + 616LL));
          }
          if ( *(_QWORD *)(v14 + 264) )
            NtfsFreeFcbUsnRecord(a1, &v21);
          ExAcquireResourceExclusiveLite((PERESOURCE)v10[17], 1u);
          for ( i = 0LL; ; i = (__int64)v29 )
          {
            NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v14, i, 0);
            v29 = NextChildScb;
            if ( !NextChildScb )
              break;
            _InterlockedAnd(NextChildScb + 46, 0xFFFFFFFD);
            v10 = v23;
            v14 = v21;
            v9 = v25;
          }
          for ( j = *(_QWORD **)(v14 + 40); ; j = (_QWORD *)*j )
          {
            v27 = j;
            if ( j == (_QWORD *)(v14 + 40) )
              break;
            v19 = j - 6;
            v31 = j - 6;
            if ( (*((_DWORD *)j - 11) & 3) == 1 )
            {
              *((_DWORD *)v19 + 1) = *((_DWORD *)j - 11) & 0xFFFFFFFE;
              ++*(_WORD *)(v14 + 172);
              ++*((_DWORD *)v10 + 5);
            }
            *((_DWORD *)v19 + 8) = 0;
          }
          *(_DWORD *)(v14 + 4) &= ~0x20u;
          *((_DWORD *)v10 + 1) &= ~0x800u;
          *((_WORD *)v10 + 72) = 0;
          v18 = v10[4];
          v28 = v18;
          while ( v18 )
          {
            if ( (*(_DWORD *)(v18 + 24) & 0x4000) == 0 )
              *(_DWORD *)(v18 + 36) = 0;
            v18 = *(_QWORD *)(v18 + 72);
            v28 = v18;
          }
          *((_DWORD *)v10 + 1) |= 0x2000000u;
          if ( a3
            && (*((_DWORD *)v10 + 1) & 0x280000) == 0x280000
            && *(_DWORD *)(v14 + 20) > (unsigned int)*((unsigned __int16 *)v10 + 72) )
          {
            ExReleaseResourceLite((PERESOURCE)v10[17]);
            TxfBuildIsolatedNormalizedName(a1, v14, (PUNICODE_STRING)P);
            ExAcquireResourceExclusiveLite((PERESOURCE)v10[17], 1u);
            TxfMakeTxfFcbLarge(v10);
            *(_OWORD *)(v10[6] + 48LL) = *(_OWORD *)P;
            *((_DWORD *)v10 + 1) &= ~0x80000u;
            *((_DWORD *)v10 + 1) |= 0x100000u;
            P[1] = 0LL;
          }
          ExReleaseResourceLite((PERESOURCE)v10[17]);
          NtfsReleaseFcb(a1, v14);
        }
        v4 = a2;
      }
      v9 = (_QWORD *)*v9;
      v25 = v9;
    }
    v8 = v35;
    v6 = v20;
  }
  if ( v8 )
    *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
}
