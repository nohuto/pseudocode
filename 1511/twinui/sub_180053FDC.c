/*
 * XREFs of sub_180053FDC @ 0x180053FDC
 * Callers:
 *     sub_18004879C @ 0x18004879C (sub_18004879C.c)
 *     sub_180053FD0 @ 0x180053FD0 (sub_180053FD0.c)
 *     sub_1801F35DC @ 0x1801F35DC (sub_1801F35DC.c)
 * Callees:
 *     sub_180053FC0 @ 0x180053FC0 (sub_180053FC0.c)
 *     sub_180054108 @ 0x180054108 (sub_180054108.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180053FDC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // esi
  __int64 (__fastcall *v19)(__int64); // rdi

  *a3 = 0LL;
  if ( !(unsigned int)sub_180095C50(a2, &iid) && !(unsigned int)sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( (unsigned int)sub_180095C50(v7, v6) || (a1 += 8LL, (unsigned int)sub_180095C50(v8, &unk_1805EF1E0)) )
    {
      *v9 = a1;
      v17 = 0;
      goto LABEL_12;
    }
    v11 = a1 + 8;
    if ( (unsigned int)sub_180095C50(v10, &unk_1805EED50) )
    {
      *v9 = v11;
    }
    else
    {
      if ( !(unsigned int)sub_180095C50(v12, &stru_18060E2F0)
        && !(unsigned int)sub_180095C50(v13, &xmmword_18060E300)
        && !(unsigned int)sub_180095C50(v15, &stru_1805EF040) )
      {
        v17 = sub_180054108(v14 + 8, v16);
        goto LABEL_10;
      }
      *v9 = v14;
    }
    v17 = 0;
LABEL_10:
    if ( v17 < 0 )
      return (unsigned int)v17;
LABEL_12:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v9 + 8LL))(*v9);
    return (unsigned int)v17;
  }
  *v5 = a1;
  v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  if ( v19 == sub_180053FC0 )
    sub_180053FC0(a1);
  else
    v19(a1);
  return 0LL;
}
