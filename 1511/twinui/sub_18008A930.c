/*
 * XREFs of sub_18008A930 @ 0x18008A930
 * Callers:
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 * Callees:
 *     sub_180089F8C @ 0x180089F8C (sub_180089F8C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012E398 @ 0x18012E398 (sub_18012E398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008A930(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  _BYTE v10[8]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v11[5]; // [rsp+28h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  int v13; // [rsp+80h] [rbp+30h] BYREF
  int v14; // [rsp+98h] [rbp+48h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 536) + 24LL))(*(_QWORD *)(a1 + 536), &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 645LL;
LABEL_10:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v6);
    return v7;
  }
  if ( !v13 )
    return 0LL;
  v14 = 0;
  v6 = sub_18012E398(a2, v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 651LL;
    goto LABEL_10;
  }
  v11[0] = a3;
  v11[1] = &v14;
  v11[2] = a1;
  v11[4] = v10;
  v11[3] = a2;
  v6 = sub_180089F8C(a1, (__int64)v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 682LL;
    goto LABEL_10;
  }
  return v7;
}
