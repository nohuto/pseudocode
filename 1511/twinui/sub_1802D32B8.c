/*
 * XREFs of sub_1802D32B8 @ 0x1802D32B8
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_15 @ 0x1802D3384 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_15.c)
 * Callees:
 *     sub_1800FA7CC @ 0x1800FA7CC (sub_1800FA7CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D32B8(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_1800FA7CC(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 128) = &off_1805F6CE8;
  *(_QWORD *)(v3 + 136) = 0LL;
  *(_QWORD *)v3 = &off_18066EED0;
  *(_QWORD *)(v3 + 8) = off_18066EF78;
  *(_QWORD *)(v3 + 16) = off_18066EF98;
  *(_QWORD *)(v3 + 24) = off_18066F050;
  *(_QWORD *)(v3 + 104) = off_18066EE70;
  *(_QWORD *)(v3 + 112) = off_18066EE90;
  *(_QWORD *)(v3 + 120) = off_18066EEB0;
  *(_QWORD *)(v3 + 128) = off_18066EF50;
  *(_DWORD *)(v3 + 148) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
