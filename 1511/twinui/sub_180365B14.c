/*
 * XREFs of sub_180365B14 @ 0x180365B14
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_18 @ 0x180365BA8 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_18.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180365B14(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)(a1 + 32));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180678E78;
  *(_QWORD *)(a1 + 8) = off_180678F08;
  *(_QWORD *)(a1 + 16) = off_180678EC8;
  *(_QWORD *)(a1 + 24) = off_180678E58;
  *(_QWORD *)(a1 + 32) = off_180678F28;
  *(_DWORD *)(a1 + 60) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
