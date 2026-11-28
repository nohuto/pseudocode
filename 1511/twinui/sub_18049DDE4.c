/*
 * XREFs of sub_18049DDE4 @ 0x18049DDE4
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_34 @ 0x18049DE84 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_34.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18049DDE4(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = &off_180695BC8;
  a1[1] = off_180695C20;
  a1[2] = off_180695C00;
  a1[3] = off_180695B20;
  a1[4] = off_180695AF8;
  a1[5] = off_180695BA0;
  a1[6] = off_180695B68;
  a1[8] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
