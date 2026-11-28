/*
 * XREFs of sub_180035660 @ 0x180035660
 * Callers:
 *     sub_180008860 @ 0x180008860 (sub_180008860.c)
 *     sub_18002D344 @ 0x18002D344 (sub_18002D344.c)
 *     sub_180034FB8 @ 0x180034FB8 (sub_180034FB8.c)
 *     sub_1801670B0 @ 0x1801670B0 (sub_1801670B0.c)
 *     sub_1801670C0 @ 0x1801670C0 (sub_1801670C0.c)
 *     sub_1801670D0 @ 0x1801670D0 (sub_1801670D0.c)
 * Callees:
 *     sub_180035778 @ 0x180035778 (sub_180035778.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180035660(__int64 a1, __int64 a2, __int64 *a3)
{
  _QWORD *v5; // r8
  __int64 v6; // r9
  int v7; // esi
  __int64 v8; // rbx
  void (__fastcall *v9)(__int64); // rdi

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v7 = sub_180035778(a1, v6);
    if ( v7 >= 0 )
    {
      v8 = *a3;
      v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL);
      if ( (char *)v9 == (char *)sub_180145D10 )
        sub_180145D10(v8);
      else
        v9(v8);
    }
  }
  return (unsigned int)v7;
}
