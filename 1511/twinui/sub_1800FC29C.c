/*
 * XREFs of sub_1800FC29C @ 0x1800FC29C
 * Callers:
 *     sub_1800FC290 @ 0x1800FC290 (sub_1800FC290.c)
 *     sub_180141E00 @ 0x180141E00 (sub_180141E00.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FC29C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  int v7; // esi
  _DWORD *v9; // r9

  *a3 = 0LL;
  v3 = a1;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( sub_180095C50(a2, dword_1805F7560)
      || sub_180095C50(v4, &stru_1805F7570)
      || (v3 += 8LL, sub_180095C50(v6, dword_1805F7580)) )
    {
      *v5 = v3;
      v7 = 0;
    }
    else
    {
      v7 = sub_180096AA0(v3 + 8, v9, v5);
      if ( v7 < 0 )
        return (unsigned int)v7;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
    return (unsigned int)v7;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
