/*
 * XREFs of sub_1804550D0 @ 0x1804550D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804550D0(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 624);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*(_QWORD *)(a1 + 624));
  else
    return 1LL;
}
