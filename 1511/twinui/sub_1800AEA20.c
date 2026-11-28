/*
 * XREFs of sub_1800AEA20 @ 0x1800AEA20
 * Callers:
 *     sub_180059390 @ 0x180059390 (sub_180059390.c)
 *     sub_1801292E0 @ 0x1801292E0 (sub_1801292E0.c)
 *     sub_18012936C @ 0x18012936C (sub_18012936C.c)
 *     sub_18016D1A0 @ 0x18016D1A0 (sub_18016D1A0.c)
 *     sub_18016D1B0 @ 0x18016D1B0 (sub_18016D1B0.c)
 *     sub_18016D1C0 @ 0x18016D1C0 (sub_18016D1C0.c)
 *     sub_18016D1D0 @ 0x18016D1D0 (sub_18016D1D0.c)
 *     sub_18016D1E0 @ 0x18016D1E0 (sub_18016D1E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800AEB18 @ 0x1800AEB18 (sub_1800AEB18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AEA20(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, dword_1805EF3F0) || (a1 += 8LL, sub_180095C50(v6, dword_1805EF400)) )
  {
    *v7 = a1;
    v9 = 0;
    goto LABEL_7;
  }
  v9 = sub_1800AEB18(a1 + 8, v8);
  if ( v9 >= 0 )
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v9;
}
