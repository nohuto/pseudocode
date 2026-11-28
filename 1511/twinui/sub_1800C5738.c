/*
 * XREFs of sub_1800C5738 @ 0x1800C5738
 * Callers:
 *     sub_180141078 @ 0x180141078 (sub_180141078.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C5738(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658248;
  *(_QWORD *)a1 = off_18061A448;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180604F58;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 32), 0, 0);
  *(_DWORD *)(a1 + 76) = 0;
  result = a1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_BYTE *)(a1 + 80) = 0;
  return result;
}
