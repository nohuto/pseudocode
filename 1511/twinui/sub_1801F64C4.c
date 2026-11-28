/*
 * XREFs of sub_1801F64C4 @ 0x1801F64C4
 * Callers:
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 *     sub_1801FAA44 @ 0x1801FAA44 (sub_1801FAA44.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FB620 @ 0x1801FB620 (sub_1801FB620.c)
 */

__int64 __fastcall sub_1801F64C4(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rsi
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  int v7; // esi

  sub_180008184(a2);
  v4 = *a1;
  *a2 = 0LL;
  if ( sub_180095C50(&stru_18061F480, &iid) || sub_180095C50(v5, &stru_1805EED80) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  else
  {
    v7 = sub_1801FB620(v4, v6, a2);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  return (unsigned int)v7;
}
