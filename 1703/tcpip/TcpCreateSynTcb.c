/*
 * XREFs of TcpCreateSynTcb @ 0x1C0128D14
 * Callers:
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 * Callees:
 *     TcpipEvaluateTlFilter @ 0x1C0042A18 (TcpipEvaluateTlFilter.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     TcpValidateSynOptions @ 0x1C00651A4 (TcpValidateSynOptions.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     RngGetBufferRngPool @ 0x1C00C0C70 (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpipTraceActivityIDStart @ 0x1C012166C (TcpipTraceActivityIDStart.c)
 *     Template_pqz @ 0x1C0121E90 (Template_pqz.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01286E0 (TcpApplySynOptionsToSynTcb.c)
 */

__int64 __fastcall TcpCreateSynTcb(
        __int64 a1,
        __int64 a2,
        _SLIST_ENTRY *a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        _SLIST_ENTRY *a7,
        const void *a8,
        int a9,
        __int64 a10)
{
  char v11; // si
  __int64 v14; // rax
  __int64 v15; // rdi
  PSLIST_ENTRY v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(__int64, __int64, __int64, __int64); // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 result; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  unsigned int v27; // eax
  int v28; // eax
  unsigned __int8 v29; // cl
  __int64 v30; // [rsp+20h] [rbp-D8h]
  _QWORD v32[6]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v33[5]; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int128 v34; // [rsp+A8h] [rbp-50h] BYREF

  v11 = 1;
  v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v14 >= *(_DWORD *)SynTcbPool )
    v14 = (unsigned int)(*(_DWORD *)SynTcbPool - 1);
  v15 = *(_QWORD *)(*((_QWORD *)SynTcbPool + 4) + 8 * v14);
  if ( !*(_BYTE *)(v15 + 112) )
    PplpLazyInitializeLookasideList((__int64)SynTcbPool, v15);
  ++*(_DWORD *)(v15 + 20);
  v16 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
  if ( v16
    || (v19 = *(unsigned int *)(v15 + 44),
        v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v15 + 48),
        v21 = *(unsigned int *)(v15 + 40),
        v22 = *(unsigned int *)(v15 + 36),
        ++*(_DWORD *)(v15 + 24),
        result = v20(v22, v19, v21, v15),
        (v16 = (PSLIST_ENTRY)result) != 0LL) )
  {
    TcpipTraceActivityIDStart((__int64)v16, 5, v17, v18);
    memset(v16, 0, 0xC8uLL);
    BYTE3(v16[8].Next) |= 4u;
    KeInitializeSpinLock((PKSPIN_LOCK)v16);
    *((_DWORD *)&v16->Next + 2) = 1;
    *((_QWORD *)&v16[4].Next + 1) = a2;
    CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 16), 1);
    if ( *(_QWORD *)(a1 + 40) == a2 )
      BYTE2(v16[8].Next) &= ~8u;
    else
      BYTE2(v16[8].Next) |= 8u;
    *((_QWORD *)&v16[5].Next + 1) = a1;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 24), 1u);
    v24 = *((_QWORD *)&v16[4].Next + 1);
    v16[5].Next = a7;
    v32[3] = a7;
    v32[0] = *(_QWORD *)(v24 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v24 + 48) + 176LL))(v32);
    memmove(&v16[6].Next + 1, a8, *(unsigned __int16 *)(*((_QWORD *)&v16[4].Next + 1) + 72LL));
    *((_DWORD *)&v16[7].Next + 2) = a9;
    v26 = (__int64)&v16[7].Next + 14;
    *((_WORD *)&v16[7].Next + 6) = a5;
    *((_WORD *)&v16[7].Next + 7) = a6;
    *((_QWORD *)&v16[3].Next + 1) = a4;
    v16[2].Next = a3;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)&v16[4].Next + 1) + 24LL) == 23 )
    {
      RngGetBufferRngPool(
        (__int64)PartitionTable + 152 * (unsigned __int16)(PartitionMask & (unsigned __int16)a3) + 56,
        v25,
        (__int64)&v16[9].Next + 12);
      v26 = (__int64)&v16[7].Next + 14;
    }
    LOBYTE(v16[8].Next) = 2;
    v27 = *(_DWORD *)(a10 + 4);
    BYTE3(v16[8].Next) |= 2u;
    *((_DWORD *)&v16[8].Next + 2) = _byteswap_ulong(v27) + 1;
    WORD2(v16[10].Next) = *(_WORD *)(a2 + 208);
    BYTE6(v16[10].Next) = *(_BYTE *)(a1 + 245);
    *((_DWORD *)&v16[10].Next + 2) ^= (TcpGlobalDefaultTemplate ^ *((_DWORD *)&v16[10].Next + 2)) & 0xFFFFFF;
    v28 = dword_1C01DE0A4;
    if ( dword_1C01DE0A4 )
    {
      BYTE3(v16[8].Next) ^= (BYTE3(v16[8].Next) ^ (4
                                                 * TcpipEvaluateTlFilter(
                                                     *(_WORD *)(*((_QWORD *)&v16[4].Next + 1) + 24LL),
                                                     ***((_DWORD ***)&v16[5].Next->Next + 1),
                                                     (__int64)v16[5].Next[1].Next->Next,
                                                     (__int64)(&v16[6].Next + 1),
                                                     (__int64)&v16[7].Next + 12,
                                                     v26,
                                                     *(PEPROCESS *)(*((_QWORD *)&v16[5].Next + 1) + 48LL)))) & 4;
      v28 = dword_1C01DE0A4;
    }
    if ( v28 == 1 && (!TcpipTraceFiltersExist || (BYTE3(v16[8].Next) & 4) != 0) && (dword_1C01E4FD4 & 0x40000) != 0 )
    {
      v34 = (unsigned __int64)v16;
      LODWORD(v30) = (int)(*((_DWORD *)&v16[10].Next + 2) << 8) >> 8;
      Template_pqz(
        (__int64)L"Initializing Template SYNTCB",
        v25,
        (const GUID *)&v34,
        v16,
        v30,
        L"Initializing Template SYNTCB");
    }
    v29 = BYTE2(v16[8].Next) & 0x7F | (*(_BYTE *)(a2 + 162) << 7);
    BYTE2(v16[8].Next) = v29;
    if ( v29 < 0x80u || (*(_BYTE *)(a10 + 13) & 0xC0) != 0xC0 )
      v11 = 0;
    BYTE2(v16[8].Next) = (v11 << 7) | v29 & 0x7F;
    TcpValidateSynOptions(a10, v33);
    TcpApplySynOptionsToSynTcb((__int64)v16, v33);
    return (__int64)v16;
  }
  return result;
}
