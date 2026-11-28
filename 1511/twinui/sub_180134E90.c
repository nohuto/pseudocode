/*
 * XREFs of sub_180134E90 @ 0x180134E90
 * Callers:
 *     sub_18010AFB0 @ 0x18010AFB0 (sub_18010AFB0.c)
 *     sub_18010B0BC @ 0x18010B0BC (sub_18010B0BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180134E90(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rdi

  v2 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1)(*a1, &unk_180614E88, a2);
}
