/*
 * XREFs of TxfSatisfyFlushForTopsRange @ 0x1C01F492C
 * Callers:
 *     TxfAllocateTopsRange @ 0x1C01F174C (TxfAllocateTopsRange.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     LfsQueryLastLsn @ 0x1C0106B58 (LfsQueryLastLsn.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 *     TxfGetImplicitTrans @ 0x1C014F2E4 (TxfGetImplicitTrans.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfZeroTopsPages @ 0x1C01F4E44 (TxfZeroTopsPages.c)
 */

__int64 __fastcall TxfSatisfyFlushForTopsRange(__int64 a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  ULONG v4; // ebx
  PULONG *p_Buffer; // rsi
  unsigned int v8; // r12d
  _WORD *PoolWithTag; // r15
  __int64 v10; // r8
  ULONG SetBits; // eax
  ULONG v12; // ecx
  unsigned int v13; // r12d
  unsigned int v14; // ecx
  ULONG i; // ebx
  unsigned int j; // edx
  __int64 v17; // rcx
  unsigned int k; // edx
  __int64 v19; // r8
  ULONG m; // ebx
  unsigned int v23; // [rsp+94h] [rbp-84h]
  unsigned __int16 v24; // [rsp+98h] [rbp-80h]
  unsigned int ImplicitTrans; // [rsp+A8h] [rbp-70h]
  _RTL_BITMAP BitMapHeader; // [rsp+C0h] [rbp-58h] BYREF
  volatile signed __int32 *v27; // [rsp+D0h] [rbp-48h] BYREF
  __int64 ullOffset; // [rsp+D8h] [rbp-40h] BYREF
  CLFS_WRITE_ENTRY v29; // [rsp+E0h] [rbp-38h] BYREF

  v4 = a3;
  p_Buffer = &a2[17].Buffer;
  v8 = 0;
  PoolWithTag = 0LL;
  if ( !RtlAreBitsClear(a2 + 20, a3, a4) )
  {
    if ( a1 )
    {
      ImplicitTrans = TxfGetImplicitTrans(a1, (__int64)a2, v10, &v27);
      SetBits = RtlFindSetBits((PRTL_BITMAP)(p_Buffer + 5), 1u, v4);
      v12 = a4;
      if ( SetBits != -1 && SetBits >= v4 )
      {
        v12 = v4 - SetBits + a4;
        v4 = SetBits;
      }
      v13 = v4 & 0xFFFFFFF0;
      v23 = ((v4 + v12 - 1) & 0xFFFFFFF0) + 16 - (v4 & 0xFFFFFFF0);
      v24 = (v23 >> 3) + 88;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v24, 0x3066744Eu);
      memset(PoolWithTag, 0, v24);
      *PoolWithTag = 1;
      *((_DWORD *)PoolWithTag + 1) = 21;
      PoolWithTag[43] = 88;
      v14 = v23;
      PoolWithTag[42] = v23;
      *((_DWORD *)PoolWithTag + 20) = v4 & 0xFFFFFFF0;
      BitMapHeader.Buffer = (PULONG)((char *)PoolWithTag + (unsigned __int16)PoolWithTag[43]);
      BitMapHeader.SizeOfBitMap = (unsigned __int16)PoolWithTag[42];
      for ( i = v4 & 0xFFFFFFF0; i < v14 + v13; ++i )
      {
        if ( RtlTestBit((PRTL_BITMAP)(p_Buffer + 5), i) && !RtlTestBit((PRTL_BITMAP)(p_Buffer + 3), i) )
          RtlSetBits(&BitMapHeader, i - v13, 1u);
        v14 = v23;
      }
      v29.Buffer = PoolWithTag;
      v29.ByteLength = v24;
      ullOffset = TxfTransWriteLogArray((__int64)v27, &v29, 1u, 0, a1, 0, 1, 0, 0LL).ullOffset;
      ExAcquireResourceSharedLite(*((PERESOURCE *)*p_Buffer + 2), 1u);
      for ( j = 0; j < 2; ++j )
      {
        v17 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v17 || v17 == *((_QWORD *)*p_Buffer + 21) )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *((_QWORD *)*p_Buffer + 21);
          break;
        }
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)p_Buffer[1], 0);
      TxfZeroTopsPages(a2, v13, &BitMapHeader);
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == *((_QWORD *)*p_Buffer + 21) )
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
      }
      ExReleaseResourceLite(*((PERESOURCE *)*p_Buffer + 2));
      TxfUpdateTopsMetadataStream(
        a1,
        (__int64)p_Buffer[1],
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        &ullOffset,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseFcb(a1, *((_QWORD *)p_Buffer[1] + 21), v19);
      for ( m = v13; m < v13 + v23; ++m )
      {
        if ( RtlTestBit(&BitMapHeader, m - v13) )
          RtlClearBit((PRTL_BITMAP)(p_Buffer + 5), m);
      }
      p_Buffer[10] = (PULONG)LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL));
      v8 = ImplicitTrans;
    }
    else
    {
      v8 = -1073741443;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000017D, 3415334LL);
      PoolWithTag = 0LL;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v8;
}
