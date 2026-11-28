/*
 * XREFs of sub_180042030 @ 0x180042030
 * Callers:
 *     sub_18002CB40 @ 0x18002CB40 (sub_18002CB40.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_18002D224 @ 0x18002D224 (sub_18002D224.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180042030(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rsi
  void (__fastcall *v7)(__int64, __int64); // rdi
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0LL;
  v10 = a2;
  sub_180006B9C(&v10);
  v4 = sub_18002D224((__int64 *)(a1 - 192), &v10, v3, &v12);
  sub_1800B27BC(&v10);
  sub_1800905C0(&v11);
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 490LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v4);
    return (unsigned int)v4;
  }
  else
  {
    v5 = a1 - 200;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 - 192) + 8 * v12);
    v7 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 200) + 288LL);
    if ( (char *)v7 == (char *)sub_18008EC50 )
      sub_18008EC50(v5, v6);
    else
      v7(v5, v6);
    return 0LL;
  }
}
