/*
 * XREFs of sub_180120FB0 @ 0x180120FB0
 * Callers:
 *     sub_180120E30 @ 0x180120E30 (sub_180120E30.c)
 *     sub_18015D4C0 @ 0x18015D4C0 (sub_18015D4C0.c)
 *     sub_18015D4D0 @ 0x18015D4D0 (sub_18015D4D0.c)
 *     sub_18015D4E0 @ 0x18015D4E0 (sub_18015D4E0.c)
 *     sub_18015D4F0 @ 0x18015D4F0 (sub_18015D4F0.c)
 *     sub_18015D500 @ 0x18015D500 (sub_18015D500.c)
 *     sub_18015D510 @ 0x18015D510 (sub_18015D510.c)
 *     sub_18015D520 @ 0x18015D520 (sub_18015D520.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_1801210A4 @ 0x1801210A4 (sub_1801210A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180120FB0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r11
  _DWORD *v6; // rdx
  int v7; // esi
  _QWORD *v8; // r8
  _DWORD *v9; // r11

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v7 = sub_180117F00(a1, v5, v4);
    if ( v7 < 0 )
      v7 = sub_180117E80(a1 + 16, v6, v8);
    if ( v7 >= 0
      || ((*v9 != -964290082 || v9[1] != 1166464959 || v9[2] != -234722134 || v9[3] != -385321193)
       && (*v9 != -605415891 || v9[1] != 1175389416 || v9[2] != 1128926090 || v9[3] != -1546054377)
        ? (v7 = sub_1801210A4(a1 + 72, v9))
        : (*v8 = a1 + 64, v7 = 0),
          v7 >= 0) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
  }
  return (unsigned int)v7;
}
