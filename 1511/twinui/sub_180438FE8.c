/*
 * XREFs of sub_180438FE8 @ 0x180438FE8
 * Callers:
 *     sub_180438EC4 @ 0x180438EC4 (sub_180438EC4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180438FE8(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)(a1 + 16) = off_18068D080;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_18068D0B8;
  *(_QWORD *)(a1 + 16) = off_18068D048;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  return a1;
}
