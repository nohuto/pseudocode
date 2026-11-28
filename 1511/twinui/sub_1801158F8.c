/*
 * XREFs of sub_1801158F8 @ 0x1801158F8
 * Callers:
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_18004BC10 @ 0x18004BC10 (sub_18004BC10.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011442C @ 0x18011442C (sub_18011442C.c)
 *     sub_1801158D4 @ 0x1801158D4 (sub_1801158D4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_1801158F8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  volatile signed __int32 *v5; // rdi
  int v6; // eax
  int v7; // esi
  _DWORD *v8; // rcx
  _DWORD *v9; // r9
  _DWORD *v10; // rdx
  int v12; // r9d
  int v13; // edx
  volatile signed __int32 *v14; // rbx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+20h]
  __int64 v16; // [rsp+60h] [rbp+28h] BYREF
  __int64 v17; // [rsp+68h] [rbp+30h] BYREF
  __int64 v18; // [rsp+70h] [rbp+38h] BYREF
  __int64 v19; // [rsp+78h] [rbp+40h] BYREF
  volatile signed __int32 *v20; // [rsp+88h] [rbp+50h] BYREF
  va_list va; // [rsp+88h] [rbp+50h]
  va_list va1; // [rsp+90h] [rbp+58h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v20 = va_arg(va1, volatile signed __int32 *);
  v19 = a4;
  v18 = a3;
  v17 = a2;
  v16 = a1;
  v5 = v20;
  v20 = 0LL;
  *(_QWORD *)v5 = 0LL;
  sub_1801158D4((__int64 *)va);
  v6 = sub_18011442C((volatile signed __int32 **)va, &v16, &v17, &v18, &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = v6;
    v13 = 84;
LABEL_13:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewcontroller.cpp", v12);
    goto LABEL_7;
  }
  *(_QWORD *)v5 = 0LL;
  if ( sub_180095C50(dword_18060C0E0, &iid) )
  {
    v14 = v20;
    *(_QWORD *)v5 = v20;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    v7 = 0;
  }
  else
  {
    if ( sub_180095C50(v8, v9) )
    {
      v7 = 0;
      *(_QWORD *)v5 = v20;
LABEL_5:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 8LL))(*(_QWORD *)v5);
      goto LABEL_6;
    }
    v7 = sub_18004BC10((__int64)(v20 + 2), v10, v5);
    if ( v7 >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( v7 < 0 )
  {
    v12 = v7;
    v13 = 85;
    goto LABEL_13;
  }
LABEL_7:
  sub_1801158D4((__int64 *)va);
  return (unsigned int)v7;
}
