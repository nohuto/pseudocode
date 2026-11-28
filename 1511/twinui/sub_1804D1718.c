/*
 * XREFs of sub_1804D1718 @ 0x1804D1718
 * Callers:
 *     sub_1804D1534 @ 0x1804D1534 (sub_1804D1534.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804D1718(__int64 a1)
{
  _QWORD *v2; // r14
  __int64 v3; // rsi
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_1806581A0;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180699428;
  *v2 = off_180699468;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1806994B0;
  *v2 = off_180699468;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 72), 0, 0);
  *(_DWORD *)(a1 + 112) = 0;
  result = a1;
  *(_QWORD *)(a1 + 120) = 0LL;
  return result;
}
