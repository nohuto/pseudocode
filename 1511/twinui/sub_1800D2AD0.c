/*
 * XREFs of sub_1800D2AD0 @ 0x1800D2AD0
 * Callers:
 *     sub_1800D0DD0 @ 0x1800D0DD0 (sub_1800D0DD0.c)
 *     sub_180162470 @ 0x180162470 (sub_180162470.c)
 *     sub_180162480 @ 0x180162480 (sub_180162480.c)
 *     sub_180162490 @ 0x180162490 (sub_180162490.c)
 *     sub_1801624A0 @ 0x1801624A0 (sub_1801624A0.c)
 *     sub_1801624B0 @ 0x1801624B0 (sub_1801624B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D2AD0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r11
  __int64 v6; // rdx
  int v7; // esi
  _QWORD *v8; // r8
  _DWORD *v9; // r11
  _DWORD *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r9

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  v7 = sub_180096AA0(a1, v5, v4);
  if ( v7 >= 0 )
    goto LABEL_10;
  v7 = sub_180117F00(a1 + 24, v6);
  if ( v7 < 0 )
    v7 = sub_180117E80(a1 + 56);
  if ( v7 >= 0 )
    goto LABEL_10;
  if ( sub_180095C50(v9, dword_1805F4840) )
  {
    *v8 = v11;
  }
  else
  {
    if ( !sub_180095C50(v10, dword_1805F4850) )
    {
      v7 = -2147467262;
      goto LABEL_9;
    }
    *v8 = v12 + 8;
  }
  v7 = 0;
LABEL_9:
  if ( v7 >= 0 )
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  return (unsigned int)v7;
}
