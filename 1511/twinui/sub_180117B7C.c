/*
 * XREFs of sub_180117B7C @ 0x180117B7C
 * Callers:
 *     sub_18011799C @ 0x18011799C (sub_18011799C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180117B7C(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = &off_18060C7D8;
  *(_QWORD *)(a1 + 24) = off_18060C840;
  *(_QWORD *)(a1 + 32) = off_18060C860;
  *(_QWORD *)(a1 + 48) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_18060C880;
  *(_QWORD *)(a1 + 16) = &off_18060C888;
  *(_QWORD *)(a1 + 24) = off_18060C8F0;
  *(_QWORD *)(a1 + 32) = off_18060C910;
  *(_QWORD *)(a1 + 56) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 64), 0, 0);
  *(_QWORD *)(a1 + 104) = 0LL;
  return a1;
}
