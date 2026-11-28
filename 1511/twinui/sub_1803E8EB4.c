/*
 * XREFs of sub_1803E8EB4 @ 0x1803E8EB4
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_23 @ 0x1803E8F68 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_23.c)
 * Callees:
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E8EB4(__int64 a1)
{
  __int64 v2; // rsi

  sub_1801142A0(a1 + 16);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180682BD8;
  *(_QWORD *)(a1 + 8) = off_180682BB0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 96) = a1 + 8;
  *(_QWORD *)a1 = off_180682C68;
  *(_QWORD *)(a1 + 8) = off_180682C40;
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = off_180682C18;
  *(_DWORD *)(a1 + 132) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
