/*
 * XREFs of sub_1804CE318 @ 0x1804CE318
 * Callers:
 *     sub_1804CB040 @ 0x1804CB040 (sub_1804CB040.c)
 *     sub_1804CB3A0 @ 0x1804CB3A0 (sub_1804CB3A0.c)
 *     sub_1804CC720 @ 0x1804CC720 (sub_1804CC720.c)
 *     sub_1804CD378 @ 0x1804CD378 (sub_1804CD378.c)
 *     sub_1804CDECC @ 0x1804CDECC (sub_1804CDECC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804CE318(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)(a1 + 208) )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, *(_QWORD *)(a1 + 208));
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  return result;
}
