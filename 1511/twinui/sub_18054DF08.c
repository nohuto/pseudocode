/*
 * XREFs of sub_18054DF08 @ 0x18054DF08
 * Callers:
 *     sub_180428690 @ 0x180428690 (sub_180428690.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054DF08(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  __int16 v5; // [rsp+20h] [rbp-28h] BYREF
  UINT v6; // [rsp+28h] [rbp-20h]
  const ITEMIDLIST *v7; // [rsp+30h] [rbp-18h]

  v7 = a3;
  v6 = ILGetSize(a3);
  v5 = 4113;
  return (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)a1 + 48LL))(a1, &xmmword_1806B3350, &v5);
}
