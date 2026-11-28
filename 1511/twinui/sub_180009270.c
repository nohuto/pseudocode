/*
 * XREFs of sub_180009270 @ 0x180009270
 * Callers:
 *     sub_1800577D0 @ 0x1800577D0 (sub_1800577D0.c)
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_18015C820 @ 0x18015C820 (sub_18015C820.c)
 *     sub_18015C830 @ 0x18015C830 (sub_18015C830.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009270(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // esi

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( (unsigned int)sub_180095C50(v4, &unk_1805EF410) || (a1 += 8LL, (unsigned int)sub_180095C50(v6, &stru_1805EF450)) )
  {
    *v7 = a1;
    v9 = 0;
    goto LABEL_7;
  }
  v9 = sub_180117F00(a1 + 8, v8);
  if ( v9 >= 0 )
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v9;
}
