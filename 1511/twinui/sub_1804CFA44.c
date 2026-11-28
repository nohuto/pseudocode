/*
 * XREFs of sub_1804CFA44 @ 0x1804CFA44
 * Callers:
 *     sub_1804CF7B0 @ 0x1804CF7B0 (sub_1804CF7B0.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804CFA44(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)(a1 + 8) = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 16));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806991C8;
  *(_QWORD *)(a1 + 8) = off_1806991F0;
  *(_QWORD *)(a1 + 16) = off_180699210;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_1806992C8;
  *(_QWORD *)(a1 + 8) = off_1806992F0;
  *(_QWORD *)(a1 + 16) = off_180699210;
  *(_QWORD *)(a1 + 48) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 56), 0, 0);
  *(_QWORD *)(a1 + 104) = 0LL;
  return a1;
}
