/*
 * XREFs of sub_180009330 @ 0x180009330
 * Callers:
 *     sub_180057D80 @ 0x180057D80 (sub_180057D80.c)
 *     sub_1801707F0 @ 0x1801707F0 (sub_1801707F0.c)
 *     sub_180170800 @ 0x180170800 (sub_180170800.c)
 *     sub_180170810 @ 0x180170810 (sub_180170810.c)
 * Callees:
 *     sub_1800093EC @ 0x1800093EC (sub_1800093EC.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009330(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rdi
  __int64 v9; // r9
  int v10; // esi

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( (unsigned int)sub_180095C50(v4, &unk_1805EED50) )
  {
    *v7 = a1;
    v10 = 0;
  }
  else
  {
    v8 = a1 + 32;
    if ( (unsigned int)sub_180095C50(v6, &stru_1805EF450) )
    {
      *v7 = v8;
      v10 = 0;
      goto LABEL_8;
    }
    v10 = sub_1800093EC(v8 + 8, v9);
  }
  if ( v10 >= 0 )
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v10;
}
