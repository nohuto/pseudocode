/*
 * XREFs of sub_180519248 @ 0x180519248
 * Callers:
 *     sub_1805193B0 @ 0x1805193B0 (sub_1805193B0.c)
 *     sub_180519610 @ 0x180519610 (sub_180519610.c)
 *     sub_18051A200 @ 0x18051A200 (sub_18051A200.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180519248(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi
  _DWORD *v9; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, dword_1806D3550) || (a1 += 8LL, sub_180095C50(v6, dword_1806D4C18)) )
    {
      *v7 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180096AA0(a1 + 8, v9, v7);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v8;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
