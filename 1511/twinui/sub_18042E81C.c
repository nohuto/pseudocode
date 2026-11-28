/*
 * XREFs of sub_18042E81C @ 0x18042E81C
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_32 @ 0x18042F374 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_32.c)
 * Callees:
 *     sub_1800B69E4 @ 0x1800B69E4 (sub_1800B69E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18042E81C(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800B69E4((__int64)a1);
  v2 = qword_18075FC18;
  *a1 = &off_18068C560;
  a1[1] = off_18068C4C0;
  a1[2] = off_18068C4F8;
  a1[3] = off_18068C080;
  a1[4] = off_18068C0D0;
  a1[11] = off_18068C028;
  a1[12] = off_18068C048;
  a1[13] = off_18068BFA8;
  a1[14] = off_18068BFE8;
  a1[15] = off_18068BF80;
  a1[17] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
