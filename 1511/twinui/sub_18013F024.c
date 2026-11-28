/*
 * XREFs of sub_18013F024 @ 0x18013F024
 * Callers:
 *     sub_1800B56A0 @ 0x1800B56A0 (sub_1800B56A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F0FC @ 0x18013F0FC (sub_18013F0FC.c)
 *     sub_18013F1B8 @ 0x18013F1B8 (sub_18013F1B8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_18013F024(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  _QWORD *v4; // rdi
  int v5; // eax
  int v6; // esi
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _QWORD *v9; // rax
  int v11; // r9d
  int v12; // edx
  _QWORD *v13; // rbx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+20h]
  __int64 v15; // [rsp+60h] [rbp+28h] BYREF
  __int64 v16; // [rsp+68h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+38h] BYREF
  __int64 v18; // [rsp+78h] [rbp+40h] BYREF
  __int64 v19; // [rsp+80h] [rbp+48h] BYREF
  va_list va; // [rsp+80h] [rbp+48h]
  __int64 v21; // [rsp+88h] [rbp+50h]
  _QWORD *v22; // [rsp+90h] [rbp+58h] BYREF
  va_list va1; // [rsp+90h] [rbp+58h]
  va_list va2; // [rsp+98h] [rbp+60h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD *);
  v18 = a4;
  v17 = a3;
  v16 = a2;
  v15 = a1;
  v4 = v22;
  v22 = 0LL;
  *v4 = 0LL;
  sub_18013F1B8((_QWORD **)va1);
  v5 = sub_18013F0FC(
         (unsigned int)va1,
         (unsigned int)&v15,
         (unsigned int)&v16,
         (unsigned int)&v17,
         (__int64)&v18,
         (__int64)va);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = v5;
    v12 = 238;
LABEL_14:
    sub_1800E45D0(
      (int)retaddr,
      v12,
      (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      v11);
    goto LABEL_7;
  }
  *v4 = 0LL;
  if ( sub_180095C50(dword_180616FD0, &iid) )
  {
    v13 = v22;
    *v4 = v22;
    (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
    v6 = 0;
  }
  else
  {
    if ( sub_180095C50(v7, v7) )
    {
      v9 = v22;
LABEL_5:
      *v4 = v9;
      v6 = 0;
      (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
      goto LABEL_6;
    }
    if ( sub_180095C50(v8, &dword_18060B150) )
    {
      v9 = v22 + 1;
      goto LABEL_5;
    }
    v6 = -2147467262;
  }
LABEL_6:
  if ( v6 < 0 )
  {
    v11 = v6;
    v12 = 239;
    goto LABEL_14;
  }
LABEL_7:
  sub_18013F1B8((_QWORD **)va1);
  return (unsigned int)v6;
}
