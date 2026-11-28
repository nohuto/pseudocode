/*
 * XREFs of sub_180107940 @ 0x180107940
 * Callers:
 *     sub_18013E0A0 @ 0x18013E0A0 (sub_18013E0A0.c)
 *     sub_18015AA10 @ 0x18015AA10 (sub_18015AA10.c)
 *     sub_18015AA20 @ 0x18015AA20 (sub_18015AA20.c)
 *     sub_18015AA30 @ 0x18015AA30 (sub_18015AA30.c)
 *     sub_18015AA40 @ 0x18015AA40 (sub_18015AA40.c)
 *     sub_18015AA50 @ 0x18015AA50 (sub_18015AA50.c)
 *     sub_18015AA60 @ 0x18015AA60 (sub_18015AA60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801079F8 @ 0x1801079F8 (sub_1801079F8.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180107940(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    if ( v8 >= 0 || (v8 = sub_1801079F8(a1 + 64, v7), v8 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v8;
}
