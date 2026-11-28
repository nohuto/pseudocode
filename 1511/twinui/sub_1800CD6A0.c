/*
 * XREFs of sub_1800CD6A0 @ 0x1800CD6A0
 * Callers:
 *     sub_1800CD5D0 @ 0x1800CD5D0 (sub_1800CD5D0.c)
 *     sub_18015B810 @ 0x18015B810 (sub_18015B810.c)
 *     sub_18015B820 @ 0x18015B820 (sub_18015B820.c)
 *     sub_18015B830 @ 0x18015B830 (sub_18015B830.c)
 *     sub_18015B840 @ 0x18015B840 (sub_18015B840.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800CD758 @ 0x1800CD758 (sub_1800CD758.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CD6A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _QWORD *v7; // r8
  __int64 v8; // r11
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v5, &dword_1805EED50) )
    {
      *v7 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_180117E80(a1 + 32);
    }
    if ( v9 >= 0 || (v9 = sub_1800CD758(a1 + 80, v8), v9 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v9;
}
