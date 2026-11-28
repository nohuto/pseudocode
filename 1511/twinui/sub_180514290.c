/*
 * XREFs of sub_180514290 @ 0x180514290
 * Callers:
 *     sub_180506F60 @ 0x180506F60 (sub_180506F60.c)
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180513D30 @ 0x180513D30 (sub_180513D30.c)
 *     sub_180513EB8 @ 0x180513EB8 (sub_180513EB8.c)
 */

__int64 __fastcall sub_180514290(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  int v6; // esi
  int v7; // r9d
  int v8; // edx
  _DWORD *v9; // rcx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v14; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  sub_180513EB8((__int64 *)&v14);
  v5 = sub_180513D30(&v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 181;
LABEL_10:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp", v7);
    goto LABEL_11;
  }
  *a4 = 0LL;
  if ( sub_180095C50(dword_180625CE0, &iid) )
  {
    v11 = v14;
    *a4 = v14;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    v6 = 0;
  }
  else if ( sub_180095C50(v9, v9) )
  {
    v10 = v14;
    v6 = 0;
    *a4 = v14;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  else
  {
    v6 = -2147467262;
  }
  if ( v6 < 0 )
  {
    v7 = v6;
    v8 = 182;
    goto LABEL_10;
  }
LABEL_11:
  sub_180513EB8((__int64 *)&v14);
  return (unsigned int)v6;
}
