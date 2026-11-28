/*
 * XREFs of sub_180099290 @ 0x180099290
 * Callers:
 *     sub_18013E7A0 @ 0x18013E7A0 (sub_18013E7A0.c)
 *     sub_180161FA0 @ 0x180161FA0 (sub_180161FA0.c)
 *     sub_180161FB0 @ 0x180161FB0 (sub_180161FB0.c)
 *     sub_180161FC0 @ 0x180161FC0 (sub_180161FC0.c)
 *     sub_180161FD0 @ 0x180161FD0 (sub_180161FD0.c)
 *     sub_180161FE0 @ 0x180161FE0 (sub_180161FE0.c)
 *     sub_180161FF0 @ 0x180161FF0 (sub_180161FF0.c)
 *     sub_180162000 @ 0x180162000 (sub_180162000.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009B4B0 @ 0x18009B4B0 (sub_18009B4B0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180099290(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v4; // ebx
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 *v7; // r8
  __int64 v8; // r11

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    goto LABEL_7;
  }
  if ( sub_180095C50(v5, &dword_1805EED50) )
    *v7 = a1;
  else
    v4 = sub_180117E80(a1 + 16);
  if ( v4 >= 0 || (v4 = sub_18009B4B0(a1 + 64, v8), v4 >= 0) )
  {
    a1 = *v7;
LABEL_7:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  return (unsigned int)v4;
}
