/*
 * XREFs of sub_180107440 @ 0x180107440
 * Callers:
 *     sub_18005B690 @ 0x18005B690 (sub_18005B690.c)
 *     sub_180133530 @ 0x180133530 (sub_180133530.c)
 *     sub_1801335BC @ 0x1801335BC (sub_1801335BC.c)
 *     sub_180162290 @ 0x180162290 (sub_180162290.c)
 *     sub_1801622A0 @ 0x1801622A0 (sub_1801622A0.c)
 *     sub_1801622B0 @ 0x1801622B0 (sub_1801622B0.c)
 *     sub_1801622C0 @ 0x1801622C0 (sub_1801622C0.c)
 *     sub_1801622D0 @ 0x1801622D0 (sub_1801622D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801074F4 @ 0x1801074F4 (sub_1801074F4.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180107440(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  __int64 v7; // r11
  int v8; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v4, &dword_1805EED50) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180117E80(a1 + 16);
    }
    if ( v8 >= 0 || (v8 = sub_1801074F4(a1 + 64, v7), v8 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v8;
}
