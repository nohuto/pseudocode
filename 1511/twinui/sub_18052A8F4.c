/*
 * XREFs of sub_18052A8F4 @ 0x18052A8F4
 * Callers:
 *     sub_18052AE80 @ 0x18052AE80 (sub_18052AE80.c)
 *     sub_18052B290 @ 0x18052B290 (sub_18052B290.c)
 *     sub_18053231C @ 0x18053231C (sub_18053231C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052A8F4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // esi
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // rcx
  _QWORD *v8; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v5, dword_1806D46C0) || sub_180095C50(v7, dword_1805EF050) )
    {
      *v8 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v4;
  }
}
