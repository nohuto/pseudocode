/*
 * XREFs of sub_180423364 @ 0x180423364
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_28 @ 0x180423768 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_28.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180423364(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14

  v1 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_180688E08;
  *v1 = off_180688DC0;
  *(_QWORD *)(a1 + 32) = off_180688D60;
  *(_DWORD *)(a1 + 44) = 1;
  *(_DWORD *)(a1 + 64) = 4;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_180688E08;
  *v1 = off_180688DC0;
  *(_QWORD *)(a1 + 32) = off_180688D60;
  return a1;
}
