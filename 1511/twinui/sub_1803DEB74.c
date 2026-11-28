/*
 * XREFs of sub_1803DEB74 @ 0x1803DEB74
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_22 @ 0x1803DEC40 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_22.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1803DEB74(_QWORD *a1)
{
  __int64 v2; // rsi

  a1[3] = &off_180658348;
  a1[4] = &off_180658298;
  a1[5] = &off_1806581A0;
  sub_1800968B0(a1 + 6);
  v2 = qword_18075FC18;
  *a1 = &off_180682498;
  a1[1] = off_180682560;
  a1[2] = off_180682580;
  a1[3] = off_1806825B0;
  a1[4] = off_1806825F0;
  a1[5] = off_180682658;
  a1[6] = off_180682690;
  a1[10] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
