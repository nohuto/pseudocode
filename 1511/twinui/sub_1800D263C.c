/*
 * XREFs of sub_1800D263C @ 0x1800D263C
 * Callers:
 *     sub_1800D2480 @ 0x1800D2480 (sub_1800D2480.c)
 *     sub_1800D2728 @ 0x1800D2728 (sub_1800D2728.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D263C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 v6; // rdx
  void *retaddr; // [rsp+38h] [rbp+18h]
  int v8; // [rsp+40h] [rbp+20h] BYREF
  __int64 v9; // [rsp+48h] [rbp+28h] BYREF
  char v10; // [rsp+50h] [rbp+30h] BYREF

  sub_1800C6098(a1 + 16, (__int64)&v10);
  v9 = 0LL;
  sub_1800CA7D0(&v9);
  v2 = SHELL32_915(&stru_1805F4710, 1LL, &stru_1805F4720, &v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 69LL;
LABEL_9:
    sub_1800E45D0(retaddr, v6, "shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp", (unsigned int)v2);
    goto LABEL_5;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 32LL))(v9, 1LL, &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 74LL;
    goto LABEL_9;
  }
  v4 = v9;
  *(_BYTE *)(a1 + 88) = v8 == 1;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v4 + 32LL))(v4, 2LL, &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 80LL;
    goto LABEL_9;
  }
  v3 = 0;
  *(_BYTE *)(a1 + 89) = v8 == 1;
LABEL_5:
  sub_1800CA7D0(&v9);
  sub_18014542C(&v10);
  return v3;
}
