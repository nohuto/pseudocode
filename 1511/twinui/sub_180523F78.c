/*
 * XREFs of sub_180523F78 @ 0x180523F78
 * Callers:
 *     sub_180049A50 @ 0x180049A50 (sub_180049A50.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805238A4 @ 0x1805238A4 (sub_1805238A4.c)
 *     sub_180523A90 @ 0x180523A90 (sub_180523A90.c)
 *     sub_18052406C @ 0x18052406C (sub_18052406C.c)
 */

__int64 __fastcall sub_180523F78(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  int v6; // esi
  int v7; // r9d
  int v8; // edx
  _DWORD *v9; // rcx
  __int64 v10; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+20h]
  __int64 v13; // [rsp+50h] [rbp+28h] BYREF
  __int64 v14; // [rsp+58h] [rbp+30h] BYREF
  __int64 v15; // [rsp+60h] [rbp+38h] BYREF
  __int64 v16; // [rsp+68h] [rbp+40h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  *a4 = 0LL;
  v16 = 0LL;
  sub_18052406C(&v16);
  v5 = sub_1805238A4(&v16, &v13, &v14, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 249;
LABEL_9:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v7);
    goto LABEL_10;
  }
  *a4 = 0LL;
  if ( sub_180095C50(dword_180625F48, &iid) )
  {
    v10 = v16;
    *a4 = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v6 = 0;
  }
  else
  {
    v6 = sub_180523A90(v16, v9);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
  }
  if ( v6 < 0 )
  {
    v7 = v6;
    v8 = 250;
    goto LABEL_9;
  }
LABEL_10:
  sub_18052406C(&v16);
  return (unsigned int)v6;
}
