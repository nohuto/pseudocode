/*
 * XREFs of sub_18009C610 @ 0x18009C610
 * Callers:
 *     sub_180100294 @ 0x180100294 (sub_180100294.c)
 *     sub_18016E8F0 @ 0x18016E8F0 (sub_18016E8F0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009C610(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, &stru_1805EF040) || (a1 += 8LL, sub_180095C50(v6, &dword_1805EED60)) )
  {
    *v7 = a1;
    v9 = 0;
LABEL_9:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  if ( *v8 == 3 && !v8[1] && v8[2] == 192 && v8[3] == 1174405120 )
  {
    *v7 = a1;
    v9 = 0;
  }
  else
  {
    v9 = -2147467262;
  }
  if ( v9 >= 0 )
    goto LABEL_9;
  return (unsigned int)v9;
}
