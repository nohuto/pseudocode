/*
 * XREFs of sub_18002A640 @ 0x18002A640
 * Callers:
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 * Callees:
 *     sub_18002A6DC @ 0x18002A6DC (sub_18002A6DC.c)
 *     sub_18002BCA8 @ 0x18002BCA8 (sub_18002BCA8.c)
 *     sub_18002BD80 @ 0x18002BD80 (sub_18002BD80.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002A640(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD, void *, _QWORD *); // rdi
  int v7; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, _QWORD *); // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v12 = a1;
  *a3 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_18002BCA8(&v13);
  v4 = sub_18002A6DC(&v13, &v12, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 21LL;
LABEL_9:
    sub_1800E45D0(
      retaddr,
      v10,
      "shell\\twinui\\multitaskingview\\lib\\snapassistviewinvocationanimationcoordinator.cpp",
      v9);
    goto LABEL_5;
  }
  v6 = **v13;
  if ( (char *)v6 == (char *)sub_18002BD80 )
    v7 = sub_18002BD80(v13, &unk_1805F98F8, a3);
  else
    v7 = v6(v13, &unk_1805F98F8, a3);
  v5 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 22LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_18002BCA8(&v13);
  return v5;
}
