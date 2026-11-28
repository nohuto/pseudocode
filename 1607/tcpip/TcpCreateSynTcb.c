/*
 * XREFs of TcpCreateSynTcb @ 0x1C0129494
 * Callers:
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 * Callees:
 *     TcpipEvaluateTlFilter @ 0x1C00160D0 (TcpipEvaluateTlFilter.c)
 *     TcpValidateSynOptions @ 0x1C001B50C (TcpValidateSynOptions.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     TcpipTraceActivityIDStart @ 0x1C0087AB0 (TcpipTraceActivityIDStart.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_pqz @ 0x1C0122B0C (Template_pqz.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C0128EA0 (TcpApplySynOptionsToSynTcb.c)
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
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(__int64, __int64, __int64, __int64); // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 result; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r11
  __int16 v25; // ax
  int v26; // eax
  char v27; // cl
  __int64 v28; // [rsp+20h] [rbp-C8h]
  _QWORD v30[6]; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v31[5]; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int128 v32; // [rsp+A8h] [rbp-40h] BYREF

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
    || (v17 = *(unsigned int *)(v15 + 44),
        v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v15 + 48),
        v19 = *(unsigned int *)(v15 + 40),
        v20 = *(unsigned int *)(v15 + 36),
        ++*(_DWORD *)(v15 + 24),
        result = v18(v20, v17, v19, v15),
        (v16 = (PSLIST_ENTRY)result) != 0LL) )
  {
    TcpipTraceActivityIDStart((__int64)v16);
    memset(v16, 0, 0xC0uLL);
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
    v22 = *((_QWORD *)&v16[4].Next + 1);
    v16[5].Next = a7;
    v30[3] = a7;
    v30[0] = *(_QWORD *)(v22 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v22 + 48) + 176LL))(v30);
    memmove(&v16[6].Next + 1, a8, *(unsigned __int16 *)(*((_QWORD *)&v16[4].Next + 1) + 72LL));
    v24 = *((_QWORD *)&v16[4].Next + 1);
    *((_DWORD *)&v16[7].Next + 2) = a9;
    *((_WORD *)&v16[7].Next + 6) = a5;
    *((_WORD *)&v16[7].Next + 7) = a6;
    v16[2].Next = a3;
    *((_QWORD *)&v16[3].Next + 1) = a4;
    LOBYTE(v16[8].Next) = 2;
    *((_DWORD *)&v16[8].Next + 2) = _byteswap_ulong(*(_DWORD *)(a10 + 4)) + 1;
    v25 = 556;
    if ( *(_WORD *)(v24 + 24) == 23 )
      v25 = 1240;
    BYTE3(v16[8].Next) |= 2u;
    *((_WORD *)&v16[9].Next + 6) = v25 - 20;
    LOWORD(v16[10].Next) = *(_WORD *)(a2 + 204);
    BYTE2(v16[10].Next) = *(_BYTE *)(a1 + 245);
    HIDWORD(v16[10].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v16[10].Next)) & 0xFFFFFF;
    v26 = dword_1C01C9064;
    if ( dword_1C01C9064 )
    {
      BYTE3(v16[8].Next) ^= (BYTE3(v16[8].Next) ^ (4
                                                 * TcpipEvaluateTlFilter(
                                                     *(_WORD *)(v24 + 24),
                                                     ***((_DWORD ***)&v16[5].Next->Next + 1),
                                                     (__int64)v16[5].Next[1].Next->Next,
                                                     (__int64)(&v16[6].Next + 1),
                                                     (__int64)&v16[7].Next + 12,
                                                     (__int64)&v16[7].Next + 14,
                                                     *(PEPROCESS *)(*((_QWORD *)&v16[5].Next + 1) + 48LL)))) & 4;
      v26 = dword_1C01C9064;
    }
    if ( v26 == 1 && (!TcpipTraceFiltersExist || (BYTE3(v16[8].Next) & 4) != 0) && (dword_1C01CFF34 & 0x40000) != 0 )
    {
      v32 = (unsigned __int64)v16;
      LODWORD(v28) = (int)(HIDWORD(v16[10].Next) << 8) >> 8;
      Template_pqz(
        (__int64)L"Initializing Template SYNTCB",
        v23,
        (const GUID *)&v32,
        v16,
        v28,
        L"Initializing Template SYNTCB");
    }
    v27 = BYTE2(v16[8].Next) & 0x7F | (*(_BYTE *)(a2 + 162) << 7);
    BYTE2(v16[8].Next) = v27;
    if ( v27 >= 0 || (*(_BYTE *)(a10 + 13) & 0xC0) != 0xC0 )
      v11 = 0;
    BYTE2(v16[8].Next) = (v11 << 7) | v27 & 0x7F;
    TcpValidateSynOptions(a10, v31);
    TcpApplySynOptionsToSynTcb((__int64)v16, v31);
    return (__int64)v16;
  }
  return result;
}
