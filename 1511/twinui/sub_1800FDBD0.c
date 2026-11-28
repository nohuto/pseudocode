/*
 * XREFs of sub_1800FDBD0 @ 0x1800FDBD0
 * Callers:
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_180095FA0 @ 0x180095FA0 (sub_180095FA0.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800FD950 @ 0x1800FD950 (sub_1800FD950.c)
 *     sub_180126D80 @ 0x180126D80 (sub_180126D80.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FDBD0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // esi
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // r9

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid)
    || *v7 == 1138479776 && v7[1] == 1200774844 && v7[2] == 490878874 && v7[3] == 1636326469
    || sub_180095C50(v5, &dword_1805EEBE0) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v4;
}
