/*
 * XREFs of sub_1800D8120 @ 0x1800D8120
 * Callers:
 *     sub_1800D8DD0 @ 0x1800D8DD0 (sub_1800D8DD0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801404F0 @ 0x1801404F0 (sub_1801404F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D8120(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v6; // rdi
  __int64 v7; // rdx
  int v8; // esi
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  v11 = a2;
  sub_180007414(&v11);
  v6 = (_DWORD *)(a1 + 80);
  v8 = sub_1801404F0(a1 + 88, v7, a1 + 80, &v11);
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  if ( v8 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      180LL,
      "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (unsigned int)v8);
    return (unsigned int)v8;
  }
  else
  {
    *a3 = (*v6)++;
    return 0LL;
  }
}
