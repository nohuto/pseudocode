/*
 * XREFs of sub_18042E690 @ 0x18042E690
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_29 @ 0x18042EA10 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_29.c)
 * Callees:
 *     sub_1800B69E4 @ 0x1800B69E4 (sub_1800B69E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18042E690(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800B69E4((__int64)a1);
  v2 = qword_18075FC18;
  *a1 = &off_18068C280;
  a1[1] = off_18068C208;
  a1[2] = off_18068C240;
  a1[3] = off_18068C170;
  a1[4] = off_18068C1C0;
  a1[11] = off_18068C118;
  a1[12] = off_18068C138;
  a1[13] = off_18068BEE0;
  a1[14] = off_18068BF20;
  a1[16] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
