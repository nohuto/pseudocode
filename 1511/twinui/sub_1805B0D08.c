/*
 * XREFs of sub_1805B0D08 @ 0x1805B0D08
 * Callers:
 *     sub_1805BCDB8 @ 0x1805BCDB8 (sub_1805BCDB8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B300C @ 0x1805B300C (sub_1805B300C.c)
 */

__int64 __fastcall sub_1805B0D08(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  int v6; // esi

  sub_180008184(a2);
  v4 = *a1;
  *a2 = 0LL;
  if ( sub_180095C50(dword_1806B7350, &iid) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  else
  {
    v6 = sub_1805B300C(v4, v5, a2);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  return (unsigned int)v6;
}
