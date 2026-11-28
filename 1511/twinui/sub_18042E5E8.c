/*
 * XREFs of sub_18042E5E8 @ 0x18042E5E8
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_30 @ 0x18042EBE8 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_30.c)
 * Callees:
 *     sub_1800B69E4 @ 0x1800B69E4 (sub_1800B69E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18042E5E8(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800B69E4((__int64)a1);
  v2 = qword_18075FC18;
  *a1 = off_18068BE50;
  a1[1] = off_18068BEA8;
  a1[2] = off_18068BDC0;
  a1[3] = off_18068BE00;
  a1[4] = off_18068BD58;
  a1[11] = off_18068BDA0;
  a1[12] = off_18068BF48;
  a1[14] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
