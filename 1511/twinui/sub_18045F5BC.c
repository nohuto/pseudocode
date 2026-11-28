/*
 * XREFs of sub_18045F5BC @ 0x18045F5BC
 * Callers:
 *     sub_180459D50 @ 0x180459D50 (sub_180459D50.c)
 *     sub_18045EDA0 @ 0x18045EDA0 (sub_18045EDA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045F664 @ 0x18045F664 (sub_18045F664.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045F5BC(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v5 = *(_QWORD *)(a1 + 664);
  sub_180008184(&v9);
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v5 + 136LL))(v5, &xmmword_1806B4A28, &v9);
  if ( v7 >= 0 )
    v7 = sub_18045F664(v6, v9, a2, a3);
  sub_180008184(&v9);
  return (unsigned int)v7;
}
