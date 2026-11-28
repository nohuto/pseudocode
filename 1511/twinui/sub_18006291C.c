/*
 * XREFs of sub_18006291C @ 0x18006291C
 * Callers:
 *     sub_18002CB40 @ 0x18002CB40 (sub_18002CB40.c)
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 * Callees:
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180090900 @ 0x180090900 (sub_180090900.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180135360 @ 0x180135360 (sub_180135360.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18006291C(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // r14
  __int64 v5; // rdi
  __int64 (__fastcall ***v9)(_QWORD); // rbx
  int v10; // edx
  void (__fastcall *v11)(__int64, _QWORD); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 (__fastcall *v14)(_QWORD); // rdi
  int v15; // eax
  int v17; // edx
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 (__fastcall ***v22)(_QWORD); // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = (_QWORD *)(a1 + 2504);
  v5 = *(_QWORD *)(a1 + 2504);
  if ( !v5 )
  {
    v13 = -2147019873;
    sub_1800E45D0(retaddr, 762LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", 2147947423LL);
    return v13;
  }
  v9 = 0LL;
  v22 = 0LL;
  if ( !a2 )
  {
    sub_180090544(&v22, a1 + 2504);
    LOBYTE(v20) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 296LL))(*v4, v20);
    goto LABEL_7;
  }
  v10 = a2 - 1;
  if ( v10 )
  {
    v17 = v10 - 1;
    if ( !v17 || v17 == 2 )
    {
      v13 = -2147467263;
      v18 = 785LL;
LABEL_22:
      v19 = v13;
      goto LABEL_23;
    }
LABEL_8:
    v14 = **v9;
    if ( v14 == sub_180090900 )
      v15 = sub_180090900(v9);
    else
      v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD), __int64, _QWORD *))v14)(v9, a3, a4);
    v13 = v15;
    if ( v15 >= 0 )
      goto LABEL_11;
    v18 = 789LL;
    goto LABEL_22;
  }
  v11 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 288LL);
  if ( (char *)v11 == (char *)sub_1800674B0 )
    sub_1800674B0(v5, *(_QWORD *)(a1 + 2512));
  else
    v11(v5, *(_QWORD *)(a1 + 2512));
  v12 = sub_180135360(a1 + 2520, &v22);
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_7:
    v9 = v22;
    goto LABEL_8;
  }
  v19 = (unsigned int)v12;
  v18 = 779LL;
LABEL_23:
  sub_1800E45D0(retaddr, v18, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v19);
LABEL_11:
  sub_1800905C0(&v22);
  return v13;
}
