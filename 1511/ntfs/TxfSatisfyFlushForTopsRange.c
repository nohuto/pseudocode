/*
 * XREFs of TxfSatisfyFlushForTopsRange @ 0x1C01D47A8
 * Callers:
 *     TxfAllocateTopsRange @ 0x1C01D16B4 (TxfAllocateTopsRange.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     LfsQueryLastLsn @ 0x1C00ABB64 (LfsQueryLastLsn.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012A1E8 (TxfUpdateTopsMetadataStream.c)
 *     TxfGetImplicitTrans @ 0x1C0136980 (TxfGetImplicitTrans.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfZeroTopsPages @ 0x1C01D4CB4 (TxfZeroTopsPages.c)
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
  ULONG m; // ebx
  unsigned int v22; // [rsp+94h] [rbp-84h]
  unsigned __int16 v23; // [rsp+98h] [rbp-80h]
  unsigned int ImplicitTrans; // [rsp+A0h] [rbp-78h]
  _RTL_BITMAP BitMapHeader; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-48h] BYREF
  GUID *v27; // [rsp+D8h] [rbp-40h] BYREF
  _WORD *v28; // [rsp+E0h] [rbp-38h] BYREF
  int v29; // [rsp+E8h] [rbp-30h]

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
      v22 = ((v4 + v12 - 1) & 0xFFFFFFF0) + 16 - (v4 & 0xFFFFFFF0);
      v23 = (v22 >> 3) + 88;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v23, 0x3066744Eu);
      memset(PoolWithTag, 0, v23);
      *PoolWithTag = 1;
      *((_DWORD *)PoolWithTag + 1) = 21;
      PoolWithTag[43] = 88;
      v14 = v22;
      PoolWithTag[42] = v22;
      *((_DWORD *)PoolWithTag + 20) = v4 & 0xFFFFFFF0;
      BitMapHeader.Buffer = (PULONG)((char *)PoolWithTag + (unsigned __int16)PoolWithTag[43]);
      BitMapHeader.SizeOfBitMap = (unsigned __int16)PoolWithTag[42];
      for ( i = v4 & 0xFFFFFFF0; i < v14 + v13; ++i )
      {
        if ( RtlTestBit((PRTL_BITMAP)(p_Buffer + 5), i) && !RtlTestBit((PRTL_BITMAP)(p_Buffer + 3), i) )
          RtlSetBits(&BitMapHeader, i - v13, 1u);
        v14 = v22;
      }
      v28 = PoolWithTag;
      v29 = v23;
      v26 = TxfTransWriteLogArray((__int64)v27, (__int64)&v28, 1u, 0, a1, 0, 1, 0, 0LL);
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
        &v26,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseFcb(a1, *((_QWORD *)p_Buffer[1] + 21));
      for ( m = v13; m < v13 + v22; ++m )
      {
        if ( RtlTestBit(&BitMapHeader, m - v13) )
          RtlClearBit((PRTL_BITMAP)(p_Buffer + 5), m);
      }
      p_Buffer[10] = (PULONG)LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL));
      v8 = ImplicitTrans;
    }
    else
    {
      v8 = -1073741443;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741443, 3415338);
      PoolWithTag = 0LL;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v8;
}
