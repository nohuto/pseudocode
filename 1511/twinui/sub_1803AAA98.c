/*
 * XREFs of sub_1803AAA98 @ 0x1803AAA98
 * Callers:
 *     sub_1803AA820 @ 0x1803AA820 (sub_1803AA820.c)
 *     sub_1803AA890 @ 0x1803AA890 (sub_1803AA890.c)
 *     sub_1803AA964 @ 0x1803AA964 (sub_1803AA964.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803AAA98(__int64 a1)
{
  unsigned int (__fastcall ***v1)(_QWORD); // rdi

  v1 = *(unsigned int (__fastcall ****)(_QWORD))(a1 + 72);
  if ( v1 )
  {
    if ( !(**v1)(v1) )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 72) + 8LL))(
        *(_QWORD *)(a1 + 72),
        a1 + 64,
        a1 + 56,
        0LL);
  }
}
