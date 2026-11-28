/*
 * XREFs of sub_1801FE640 @ 0x1801FE640
 * Callers:
 *     sub_18015BFA0 @ 0x18015BFA0 (sub_18015BFA0.c)
 *     sub_18015BFB0 @ 0x18015BFB0 (sub_18015BFB0.c)
 *     sub_18015BFC0 @ 0x18015BFC0 (sub_18015BFC0.c)
 *     sub_18015C020 @ 0x18015C020 (sub_18015C020.c)
 *     sub_18015C030 @ 0x18015C030 (sub_18015C030.c)
 *     sub_18015C040 @ 0x18015C040 (sub_18015C040.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FB620 @ 0x1801FB620 (sub_1801FB620.c)
 */

__int64 __fastcall sub_1801FE640(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  __int64 *v5; // r8
  _DWORD *v6; // r9
  int v7; // esi
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v7 = sub_1801FB620(a1, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
