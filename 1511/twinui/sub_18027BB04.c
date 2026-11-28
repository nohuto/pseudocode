/*
 * XREFs of sub_18027BB04 @ 0x18027BB04
 * Callers:
 *     sub_18027BB3C @ 0x18027BB3C (sub_18027BB3C.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18027BB04(__int64 a1, __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); i += 32LL )
    sub_1800CA7D0((__int64 *)(i + 16));
  throw;
}
