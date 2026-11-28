/*
 * XREFs of sub_1803EC45C @ 0x1803EC45C
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EC45C(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 2504);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 232LL))(*(_QWORD *)(a1 + 2504));
  return result;
}
