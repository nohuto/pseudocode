/*
 * XREFs of sub_18002A430 @ 0x18002A430
 * Callers:
 *     sub_180028980 @ 0x180028980 (sub_180028980.c)
 * Callees:
 *     sub_18002A570 @ 0x18002A570 (sub_18002A570.c)
 *     sub_18002ABF0 @ 0x18002ABF0 (sub_18002ABF0.c)
 *     sub_18002BBD0 @ 0x18002BBD0 (sub_18002BBD0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002A430(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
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
  sub_18002BBD0(&v15);
  v5 = sub_18002A570(&v15, &v13, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 22LL;
LABEL_9:
    sub_1800E45D0(
      retaddr,
      v11,
      "shell\\twinui\\multitaskingview\\lib\\snapassistviewdismissalanimationcoordinator.cpp",
      v10);
    goto LABEL_5;
  }
  v7 = **v15;
  if ( (char *)v7 == (char *)sub_18002ABF0 )
    v8 = sub_18002ABF0(v15, &unk_1805F98F8, a4);
  else
    v8 = v7(v15, &unk_1805F98F8, a4);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 23LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_18002BBD0(&v15);
  return v6;
}
