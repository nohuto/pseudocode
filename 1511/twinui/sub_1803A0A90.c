/*
 * XREFs of sub_1803A0A90 @ 0x1803A0A90
 * Callers:
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 */

__int64 __fastcall sub_1803A0A90(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  __int64 v8; // rax

  *a5 = 0LL;
  v8 = sub_180309F88(a4);
  if ( v8 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 8LL))(
             v8,
             a2,
             *(unsigned int *)(a1 + 36),
             a3,
             0LL);
  else
    return 2147942487LL;
}
