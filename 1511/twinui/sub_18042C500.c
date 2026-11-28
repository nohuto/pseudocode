/*
 * XREFs of sub_18042C500 @ 0x18042C500
 * Callers:
 *     sub_18042D0B0 @ 0x18042D0B0 (sub_18042D0B0.c)
 *     sub_180435620 @ 0x180435620 (sub_180435620.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180431078 @ 0x180431078 (sub_180431078.c)
 */

__int64 __fastcall sub_18042C500(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  int v7; // esi
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_180431078(a1, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
}
