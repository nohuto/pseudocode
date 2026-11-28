/*
 * XREFs of sub_1800B4360 @ 0x1800B4360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4A20 @ 0x1800B4A20 (sub_1800B4A20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B4360(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 (__fastcall *v5)(__int64); // rdi
  __int128 *v6; // rax
  __int128 v7; // xmm0
  __int64 result; // rax

  v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 32) + 104LL);
  if ( v5 == sub_1800B4A20 )
    v6 = (__int128 *)sub_1800B4A20(a1 - 32);
  else
    v6 = (__int128 *)v5(a1 - 32);
  v7 = *v6;
  result = 0LL;
  *a4 = v7;
  return result;
}
