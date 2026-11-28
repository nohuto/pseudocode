/*
 * XREFs of sub_18002ADD4 @ 0x18002ADD4
 * Callers:
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 * Callees:
 *     sub_18002AE90 @ 0x18002AE90 (sub_18002AE90.c)
 *     sub_18002B09C @ 0x18002B09C (sub_18002B09C.c)
 *     sub_18002B180 @ 0x18002B180 (sub_18002B180.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_18002ADD4(int a1, int a2, ...)
{
  _QWORD *v2; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD *, void *, _QWORD *); // rdi
  int v7; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+48h] [rbp+18h]
  int v12; // [rsp+58h] [rbp+28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  va_list va; // [rsp+60h] [rbp+30h]
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  va_list va1; // [rsp+68h] [rbp+38h]
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  va_list va2; // [rsp+70h] [rbp+40h]
  __int64 v19; // [rsp+78h] [rbp+48h]
  _QWORD *v20; // [rsp+80h] [rbp+50h] BYREF
  va_list va3; // [rsp+80h] [rbp+50h]
  va_list va4; // [rsp+88h] [rbp+58h] BYREF

  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v19 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v20 = va_arg(va4, _QWORD *);
  v12 = a2;
  v2 = v20;
  v20 = 0LL;
  *v2 = 0LL;
  sub_18002B09C((_QWORD **)va3);
  v4 = sub_18002AE90((unsigned int)va3, a1, (unsigned int)&v12, (unsigned int)va, (__int64)va1, (__int64)va2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 210LL;
LABEL_9:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp", v9);
    goto LABEL_5;
  }
  v6 = *(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*v20;
  if ( (char *)v6 == (char *)sub_18002B180 )
    v7 = sub_18002B180(v20, &unk_1805EEBE0, v2);
  else
    v7 = v6(v20, &unk_1805EEBE0, v2);
  v5 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 211LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_18002B09C((_QWORD **)va3);
  return v5;
}
