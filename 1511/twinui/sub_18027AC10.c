/*
 * XREFs of sub_18027AC10 @ 0x18027AC10
 * Callers:
 *     sub_18027ADC0 @ 0x18027ADC0 (sub_18027ADC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027AB80 @ 0x18027AB80 (sub_18027AB80.c)
 */

__int64 sub_18027AC10(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(__int64, __int64), __int64 a4, int a5, ...)
{
  __int64 v5; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  __int64 *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rdi
  int v17; // r9d
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v24; // [rsp+70h] [rbp+30h] BYREF
  __int64 v25; // [rsp+98h] [rbp+58h] BYREF
  va_list va; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v25 = va_arg(va1, _QWORD);
  v5 = *(_QWORD *)(a1 + 48);
  v24 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  sub_180008184(&v24);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 184LL))(v5, &v24);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 231;
LABEL_13:
    v17 = v10;
    goto LABEL_14;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 48) + 184LL))(
          *(_QWORD *)(a1 + 48),
          &v21 + 1 - a5);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 232;
    goto LABEL_13;
  }
  v20 = v24;
  v13 = sub_18027AB80(&v19, &v20, (float *)va, (float *)va1);
  v14 = a5;
  v15 = *v13;
  *v13 = 0LL;
  v16 = v19;
  *(&v21 + v14) = v15;
  if ( v16 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( !*(&v21 + v14) )
  {
    v11 = -2147024882;
    v12 = 235;
    v17 = -2147024882;
LABEL_14:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp", v17);
    goto LABEL_15;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)a4 + 56LL))(a4, &v21, 2LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 237;
    goto LABEL_13;
  }
  v10 = a3(a2, v24);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 239;
    goto LABEL_13;
  }
LABEL_15:
  sub_180050ABC(&v21);
  sub_180050ABC(&v22);
  sub_180008184(&v24);
  return v11;
}
