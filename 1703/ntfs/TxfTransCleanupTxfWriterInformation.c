/*
 * XREFs of TxfTransCleanupTxfWriterInformation @ 0x1C014E4AC
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C014C82C (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0114EE8 (NtfsFreeFcbUsnRecord.c)
 *     TxfMakeTxfFcbLarge @ 0x1C0152C04 (TxfMakeTxfFcbLarge.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01E4040 (TxfBuildIsolatedNormalizedName.c)
 */

void __fastcall TxfTransCleanupTxfWriterInformation(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r8
  __int64 v6; // r13
  int v7; // ecx
  bool v8; // dl
  _QWORD *v9; // r15
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 i; // rdx
  volatile signed __int32 *NextChildScb; // rax
  int v16; // r10d
  _QWORD *j; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // r8
  char v21; // [rsp+23h] [rbp-A5h]
  __int64 v22; // [rsp+28h] [rbp-A0h] BYREF
  _QWORD *v23; // [rsp+30h] [rbp-98h]
  _QWORD *v24; // [rsp+38h] [rbp-90h]
  PVOID P[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v26; // [rsp+50h] [rbp-78h]
  volatile signed __int32 *v27; // [rsp+58h] [rbp-70h]
  _QWORD *v28; // [rsp+60h] [rbp-68h]
  __int64 v29; // [rsp+68h] [rbp-60h]
  _QWORD *v30; // [rsp+70h] [rbp-58h]
  _QWORD *v31; // [rsp+78h] [rbp-50h]
  __int64 Buffer[9]; // [rsp+80h] [rbp-48h] BYREF
  bool v35; // [rsp+E8h] [rbp+20h]

  v4 = a2;
  v23 = 0LL;
  v22 = 0LL;
  v6 = *(_QWORD *)(a2 + 208);
  v26 = v6;
  v21 = 0;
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
      v21 = 1;
      v4 = a2;
    }
    v9 = *(_QWORD **)(v4 + 192);
    v24 = v9;
    while ( v9 != (_QWORD *)(v4 + 192) )
    {
      v10 = v9 - 9;
      v23 = v9 - 9;
      if ( *((_WORD *)v9 + 36) || (*((_DWORD *)v10 + 1) & 4) != 0 )
      {
        Buffer[0] = v10[1];
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v6 + 16) + 624LL), 1u);
        v11 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v6 + 16) + 1408LL), Buffer);
        v30 = v11;
        if ( !v11 || (v12 = v11[1], (*(_DWORD *)(v12 + 4) & 1) != 0) )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 16) + 624LL));
        }
        else
        {
          v13 = v11[1];
          v22 = v13;
          if ( NtfsAcquireExclusiveFcb(a1, v12, 0LL, 2) )
          {
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 16) + 624LL));
          }
          else
          {
            _InterlockedAdd((volatile signed __int32 *)(v13 + 28), 1u);
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 16) + 624LL));
            NtfsAcquireExclusiveFcb(a1, v22, 0LL, 4);
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v6 + 16) + 624LL), 1u);
            _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 16) + 624LL));
            v10 = v23;
            v13 = v22;
            v9 = v24;
          }
          if ( *(_QWORD *)(v13 + 272) )
            NtfsFreeFcbUsnRecord(a1, &v22);
          ExAcquireResourceExclusiveLite((PERESOURCE)v10[17], 1u);
          for ( i = 0LL; ; i = (__int64)v27 )
          {
            NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v13, i, 0);
            v27 = NextChildScb;
            if ( !NextChildScb )
              break;
            _InterlockedAnd(NextChildScb + 46, 0xFFFFFFFD);
            v10 = v23;
            v13 = v22;
            v9 = v24;
          }
          for ( j = *(_QWORD **)(v13 + 40); ; j = (_QWORD *)*j )
          {
            v28 = j;
            if ( j == (_QWORD *)(v13 + 40) )
              break;
            v19 = j - 6;
            v31 = j - 6;
            if ( (*((_DWORD *)j - 11) & 3) == (_BYTE)v16 )
            {
              *((_DWORD *)v19 + 1) = *((_DWORD *)j - 11) & 0xFFFFFFFE;
              *(_WORD *)(v13 + 172) += v16;
              *((_DWORD *)v10 + 5) += v16;
            }
            *((_DWORD *)v19 + 8) = 0;
          }
          *(_DWORD *)(v13 + 4) &= ~0x20u;
          *((_DWORD *)v10 + 1) &= ~0x800u;
          *((_WORD *)v10 + 72) = 0;
          v18 = v10[4];
          v29 = v18;
          while ( v18 )
          {
            if ( (*(_DWORD *)(v18 + 24) & 0x4000) == 0 )
              *(_DWORD *)(v18 + 36) = 0;
            v18 = *(_QWORD *)(v18 + 72);
            v29 = v18;
          }
          *((_DWORD *)v10 + 1) |= 0x2000000u;
          if ( a3
            && (*((_DWORD *)v10 + 1) & 0x280000) == 0x280000
            && *(_DWORD *)(v13 + 20) > (unsigned int)*((unsigned __int16 *)v10 + 72) )
          {
            ExReleaseResourceLite((PERESOURCE)v10[17]);
            TxfBuildIsolatedNormalizedName(a1, v13, (PUNICODE_STRING)P);
            ExAcquireResourceExclusiveLite((PERESOURCE)v10[17], 1u);
            TxfMakeTxfFcbLarge(v10);
            *(_OWORD *)(v10[6] + 48LL) = *(_OWORD *)P;
            *((_DWORD *)v10 + 1) &= ~0x80000u;
            *((_DWORD *)v10 + 1) |= 0x100000u;
            P[1] = 0LL;
          }
          ExReleaseResourceLite((PERESOURCE)v10[17]);
          NtfsReleaseFcb(a1, v13, v20);
        }
        v4 = a2;
      }
      v9 = (_QWORD *)*v9;
      v24 = v9;
    }
    v8 = v35;
  }
  if ( v8 )
    *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v21 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
}
