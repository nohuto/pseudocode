/*
 * XREFs of sub_180117684 @ 0x180117684
 * Callers:
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180116C80 @ 0x180116C80 (sub_180116C80.c)
 *     sub_180116E40 @ 0x180116E40 (sub_180116E40.c)
 *     sub_180116FB4 @ 0x180116FB4 (sub_180116FB4.c)
 *     sub_1801175DC @ 0x1801175DC (sub_1801175DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180117684(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  int v5; // esi
  _DWORD *v6; // rcx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64); // rdi
  int v10; // r9d
  int v11; // edx
  _DWORD *v12; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF

  v14 = a1;
  *a3 = 0LL;
  v15 = 0LL;
  sub_180116FB4(&v15);
  v4 = sub_1801175DC(&v15, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = v4;
    v11 = 66;
LABEL_14:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp", v10);
    goto LABEL_7;
  }
  *a3 = 0LL;
  if ( sub_180095C50(&iid, &iid) || sub_180095C50(v6, &stru_1805EED80) )
  {
    v7 = v15;
    *a3 = v15;
    v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL);
    if ( v8 == sub_180116E40 )
      sub_180116E40(v7);
    else
      v8(v7);
    v5 = 0;
  }
  else
  {
    v5 = sub_180116C80(v15 + 16, v12);
    if ( v5 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  if ( v5 < 0 )
  {
    v10 = v5;
    v11 = 67;
    goto LABEL_14;
  }
LABEL_7:
  sub_180116FB4(&v15);
  return (unsigned int)v5;
}
