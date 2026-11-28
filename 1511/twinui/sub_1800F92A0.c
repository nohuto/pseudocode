/*
 * XREFs of sub_1800F92A0 @ 0x1800F92A0
 * Callers:
 *     sub_18013D850 @ 0x18013D850 (sub_18013D850.c)
 *     sub_18013D8DC @ 0x18013D8DC (sub_18013D8DC.c)
 *     sub_180162560 @ 0x180162560 (sub_180162560.c)
 *     sub_180162570 @ 0x180162570 (sub_180162570.c)
 *     sub_180162580 @ 0x180162580 (sub_180162580.c)
 *     sub_180162590 @ 0x180162590 (sub_180162590.c)
 *     sub_1801625A0 @ 0x1801625A0 (sub_1801625A0.c)
 *     sub_1801625B0 @ 0x1801625B0 (sub_1801625B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800F9358 @ 0x1800F9358 (sub_1800F9358.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F92A0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    if ( v8 >= 0 || (v8 = sub_1800F9358(a1 + 64, v7), v8 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v8;
}
