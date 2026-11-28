/*
 * XREFs of sub_180121C28 @ 0x180121C28
 * Callers:
 *     sub_180043E04 @ 0x180043E04 (sub_180043E04.c)
 *     sub_180043FCC @ 0x180043FCC (sub_180043FCC.c)
 *     sub_1800DEA10 @ 0x1800DEA10 (sub_1800DEA10.c)
 * Callees:
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180121C28(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v3; // esi

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( *a2 == 1069557117 && a2[1] == 1255350722 && a2[2] == 1224585359 && a2[3] == -503000548
      || *a2 == -105327437 && a2[1] == 1149002970 && a2[2] == -2039956815 && a2[3] == -689041387 )
    {
      *a3 = a1;
      v3 = 0;
    }
    else
    {
      v3 = sub_180096AA0(a1 + 40, a2, a3);
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v3;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
