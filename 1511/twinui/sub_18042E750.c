/*
 * XREFs of sub_18042E750 @ 0x18042E750
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_31 @ 0x18042EE2C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_31.c)
 * Callees:
 *     sub_1800B69E4 @ 0x1800B69E4 (sub_1800B69E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18042E750(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800B69E4((__int64)a1);
  v2 = qword_18075FC18;
  *a1 = &off_18068C408;
  a1[1] = off_18068C370;
  a1[2] = off_18068C3A8;
  a1[3] = off_18068C2D8;
  a1[4] = off_18068C328;
  a1[11] = off_18068C630;
  a1[12] = off_18068C650;
  a1[13] = off_18068C5B8;
  a1[14] = off_18068C5F0;
  a1[15] = off_18068C538;
  a1[17] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
