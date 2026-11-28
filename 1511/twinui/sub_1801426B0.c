/*
 * XREFs of sub_1801426B0 @ 0x1801426B0
 * Callers:
 *     sub_180142600 @ 0x180142600 (sub_180142600.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800AD270 @ 0x1800AD270 (sub_1800AD270.c)
 *     sub_1800AD384 @ 0x1800AD384 (sub_1800AD384.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801426B0(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx
  _DWORD *v4; // rcx
  _DWORD *v5; // rdx
  __int64 (__fastcall *v6)(__int64); // rdi
  int v7; // esi

  v2 = *a1;
  *a2 = 0LL;
  if ( sub_180095C50(&stru_1805EED80, &iid) || sub_180095C50(v4, v4) )
  {
    *a2 = v2;
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
    if ( v6 == sub_1800AD270 )
      sub_1800AD270(v2);
    else
      v6(v2);
    return 0;
  }
  else
  {
    v7 = sub_1800AD384(v2, v5, a2);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  return (unsigned int)v7;
}
