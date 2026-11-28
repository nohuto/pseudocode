/*
 * XREFs of sub_180032A20 @ 0x180032A20
 * Callers:
 *     sub_18002FEB0 @ 0x18002FEB0 (sub_18002FEB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180032A20(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  v9 = 0LL;
  sub_180008184(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 56LL))(v3, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 68LL;
LABEL_7:
    sub_1800E45D0(retaddr, v7, "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp", (unsigned int)v4);
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 40LL))(v9, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 69LL;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_4:
  sub_180008184(&v9);
  return v5;
}
