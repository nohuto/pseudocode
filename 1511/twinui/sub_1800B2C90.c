/*
 * XREFs of sub_1800B2C90 @ 0x1800B2C90
 * Callers:
 *     sub_1800B2350 @ 0x1800B2350 (sub_1800B2350.c)
 *     sub_1800B23DC @ 0x1800B23DC (sub_1800B23DC.c)
 *     sub_180162CF0 @ 0x180162CF0 (sub_180162CF0.c)
 *     sub_180162D00 @ 0x180162D00 (sub_180162D00.c)
 *     sub_180162D10 @ 0x180162D10 (sub_180162D10.c)
 *     sub_180162D20 @ 0x180162D20 (sub_180162D20.c)
 *     sub_180162D30 @ 0x180162D30 (sub_180162D30.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800B2DF4 @ 0x1800B2DF4 (sub_1800B2DF4.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B2C90(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // esi
  _DWORD *v10; // r9

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, dword_1805EFBF0) )
  {
    *v6 = a1;
LABEL_8:
    v9 = 0;
    goto LABEL_9;
  }
  v9 = sub_1800B2DF4(a1 + 8, v7);
  if ( v9 >= 0 )
  {
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v9;
  }
  v9 = sub_180117F00(a1 + 104, v8);
  if ( v9 < 0 )
  {
    if ( !sub_180095C50(v10, dword_1805EFC00) )
    {
      v9 = -2147467262;
      goto LABEL_9;
    }
    *v6 = a1 + 120;
    goto LABEL_8;
  }
LABEL_9:
  if ( v9 >= 0 )
    goto LABEL_10;
  return (unsigned int)v9;
}
