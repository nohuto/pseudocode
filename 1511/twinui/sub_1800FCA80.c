/*
 * XREFs of sub_1800FCA80 @ 0x1800FCA80
 * Callers:
 *     sub_1800FBBE8 @ 0x1800FBBE8 (sub_1800FBBE8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCB44 @ 0x1800FCB44 (sub_1800FCB44.c)
 *     sub_1800FCBD4 @ 0x1800FCBD4 (sub_1800FCBD4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FCA80(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  int v5; // esi
  _DWORD *v6; // rcx
  __int64 v7; // rbx
  int v9; // r9d
  int v10; // edx
  __int64 v11; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF

  v13 = a1;
  *a3 = 0LL;
  v14 = 0LL;
  sub_1800FCBD4(&v14);
  v4 = sub_1800FCB44(&v14, &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = v4;
    v10 = 38;
LABEL_11:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemfactory.cpp", v9);
    goto LABEL_6;
  }
  *a3 = 0LL;
  if ( sub_180095C50(dword_1805F7A38, &iid) )
  {
    v11 = v14;
    *a3 = v14;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v5 = 0;
  }
  else if ( sub_180095C50(v6, v6) )
  {
    v7 = v14;
    v5 = 0;
    *a3 = v14;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    v5 = -2147467262;
  }
  if ( v5 < 0 )
  {
    v9 = v5;
    v10 = 39;
    goto LABEL_11;
  }
LABEL_6:
  sub_1800FCBD4(&v14);
  return (unsigned int)v5;
}
