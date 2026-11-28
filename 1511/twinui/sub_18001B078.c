/*
 * XREFs of sub_18001B078 @ 0x18001B078
 * Callers:
 *     sub_18001B120 @ 0x18001B120 (sub_18001B120.c)
 *     sub_18001B290 @ 0x18001B290 (sub_18001B290.c)
 * Callees:
 *     sub_1800484A0 @ 0x1800484A0 (sub_1800484A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001B078(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v9 = 0LL;
  sub_1800484A0(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 80LL))(v2, &unk_1805F5C48, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 166LL;
LABEL_7:
    sub_1800E45D0(retaddr, v7, "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp", (unsigned int)v4);
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 167LL;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_4:
  sub_1800484A0(&v9);
  return v5;
}
