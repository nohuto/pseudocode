/*
 * XREFs of sub_180265EC0 @ 0x180265EC0
 * Callers:
 *     sub_180266148 @ 0x180266148 (sub_180266148.c)
 *     sub_180266728 @ 0x180266728 (sub_180266728.c)
 *     sub_180266880 @ 0x180266880 (sub_180266880.c)
 *     sub_180266AC0 @ 0x180266AC0 (sub_180266AC0.c)
 *     sub_180266C18 @ 0x180266C18 (sub_180266C18.c)
 *     sub_180266D70 @ 0x180266D70 (sub_180266D70.c)
 *     sub_180266EC8 @ 0x180266EC8 (sub_180266EC8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180268460 @ 0x180268460 (sub_180268460.c)
 */

__int64 __fastcall sub_180265EC0(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // rcx
  int v6; // esi
  _QWORD *v7; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( sub_180095C50(&xmmword_1806AFCA0, &iid) || sub_180095C50(v3, &stru_1805EED80) )
  {
    *v4 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    v6 = sub_180268460(v2, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
