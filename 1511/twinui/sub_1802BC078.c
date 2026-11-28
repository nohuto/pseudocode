/*
 * XREFs of sub_1802BC078 @ 0x1802BC078
 * Callers:
 *     sub_1802B9FE8 @ 0x1802B9FE8 (sub_1802B9FE8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BBB88 @ 0x1802BBB88 (sub_1802BBB88.c)
 *     sub_1802BC174 @ 0x1802BC174 (sub_1802BC174.c)
 */

__int64 __fastcall sub_1802BC078(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v6; // eax
  int v7; // esi
  int v8; // r9d
  int v9; // edx
  _DWORD *v10; // rcx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+20h]
  volatile signed __int32 *v15; // [rsp+68h] [rbp+40h] BYREF

  v5 = a5;
  v15 = 0LL;
  *a5 = 0LL;
  sub_1802BC174(&v15);
  v6 = sub_1802BBB88(&v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 259;
LABEL_10:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v8);
    goto LABEL_11;
  }
  *v5 = 0LL;
  if ( sub_180095C50(dword_180621650, &iid) )
  {
    v12 = v15;
    *v5 = v15;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    v7 = 0;
  }
  else if ( sub_180095C50(v10, v10) )
  {
    v11 = v15;
    v7 = 0;
    *v5 = v15;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v7 < 0 )
  {
    v8 = v7;
    v9 = 260;
    goto LABEL_10;
  }
LABEL_11:
  sub_1802BC174(&v15);
  return (unsigned int)v7;
}
