/*
 * XREFs of sub_1800EBDC8 @ 0x1800EBDC8
 * Callers:
 *     sub_1800C6190 @ 0x1800C6190 (sub_1800C6190.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800EBDC8(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658298;
  *(_QWORD *)a1 = off_180600D50;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1805FFE88;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = -1LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 72), 0, 0);
  *(_DWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return a1;
}
