/*
 * XREFs of sub_1800FD2C4 @ 0x1800FD2C4
 * Callers:
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC58C @ 0x1800FC58C (sub_1800FC58C.c)
 *     sub_1800FD214 @ 0x1800FD214 (sub_1800FD214.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0250 @ 0x1801E0250 (sub_1801E0250.c)
 */

__int64 __fastcall sub_1800FD2C4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  _QWORD *v6; // rdi
  int v7; // eax
  int v8; // esi
  _DWORD *v9; // rcx
  _DWORD *v10; // r9
  __int64 v11; // rdx
  int v13; // r9d
  int v14; // edx
  __int64 v15; // rbx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+20h]
  __int64 v17; // [rsp+60h] [rbp+28h] BYREF
  __int64 v18; // [rsp+68h] [rbp+30h] BYREF
  __int64 v19; // [rsp+70h] [rbp+38h] BYREF
  __int64 v20; // [rsp+78h] [rbp+40h] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v17 = a1;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  sub_1800FC58C((__int64 *)&a6);
  v7 = sub_1800FD214((__int64 *)&a6, &v17, &v18, &v19, &v20);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = v7;
    v14 = 199;
LABEL_13:
    sub_1800E45D0(
      (int)retaddr,
      v14,
      (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      v13);
    goto LABEL_7;
  }
  *v6 = 0LL;
  if ( sub_180095C50(dword_1805F7B18, &iid) )
  {
    v15 = (__int64)a6;
    *v6 = a6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v8 = 0;
  }
  else
  {
    if ( sub_180095C50(v9, v10) )
    {
      v8 = 0;
      *v6 = a6;
LABEL_5:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
      goto LABEL_6;
    }
    v8 = sub_1801E0250(a6 + 1, v11, v6);
    if ( v8 >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( v8 < 0 )
  {
    v13 = v8;
    v14 = 200;
    goto LABEL_13;
  }
LABEL_7:
  sub_1800FC58C((__int64 *)&a6);
  return (unsigned int)v8;
}
