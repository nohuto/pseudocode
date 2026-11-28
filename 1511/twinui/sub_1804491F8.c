/*
 * XREFs of sub_1804491F8 @ 0x1804491F8
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_33 @ 0x180449298 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_33.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804491F8(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = &off_1806581A0;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 24) = &off_1806581A0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = &off_18068E4B8;
  *(_QWORD *)(a1 + 8) = off_18068E440;
  *(_QWORD *)(a1 + 16) = off_18068E460;
  *(_QWORD *)(a1 + 24) = off_18068E3C8;
  *(_QWORD *)(a1 + 56) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
