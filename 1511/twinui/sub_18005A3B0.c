/*
 * XREFs of sub_18005A3B0 @ 0x18005A3B0
 * Callers:
 *     sub_180059A44 @ 0x180059A44 (sub_180059A44.c)
 *     sub_180059E30 @ 0x180059E30 (sub_180059E30.c)
 *     sub_1801706B0 @ 0x1801706B0 (sub_1801706B0.c)
 *     sub_1801706C0 @ 0x1801706C0 (sub_1801706C0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005A3B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi
  __int64 v10; // rcx

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( (unsigned int)sub_180095C50(v4, &unk_180611F30) || (a1 += 8LL, (unsigned int)sub_180095C50(v6, &unk_1806D84E8)) )
  {
    *v7 = a1;
    v8 = 0;
LABEL_4:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v8;
  }
  if ( (unsigned int)sub_180095C50(v10, &unk_1806CA3E8) )
  {
    v8 = 0;
    *v7 = a1 + 8;
  }
  else
  {
    v8 = -2147467262;
  }
  if ( v8 >= 0 )
    goto LABEL_4;
  return (unsigned int)v8;
}
