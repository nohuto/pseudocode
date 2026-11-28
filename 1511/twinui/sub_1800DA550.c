/*
 * XREFs of sub_1800DA550 @ 0x1800DA550
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_180147BC0 @ 0x180147BC0 (sub_180147BC0.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 *     sub_1804E7E8C @ 0x1804E7E8C (sub_1804E7E8C.c)
 * Callees:
 *     sub_1800DA5EC @ 0x1800DA5EC (sub_1800DA5EC.c)
 *     sub_1800DA928 @ 0x1800DA928 (sub_1800DA928.c)
 *     sub_1800DA9F0 @ 0x1800DA9F0 (sub_1800DA9F0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DA550(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, void *, _QWORD *); // rdi
  int v8; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, _QWORD *); // [rsp+50h] [rbp+18h] BYREF

  v14 = a2;
  v13 = a1;
  *a4 = 0LL;
  v15 = 0LL;
  sub_1800DA928(&v15);
  v5 = sub_1800DA5EC(&v15, &v13, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 176LL;
LABEL_9:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp", v10);
    goto LABEL_5;
  }
  v7 = **v15;
  if ( (char *)v7 == (char *)sub_1800DA9F0 )
    v8 = sub_1800DA9F0(v15, &unk_1805F56B8, a4);
  else
    v8 = v7(v15, &unk_1805F56B8, a4);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 177LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800DA928(&v15);
  return v6;
}
