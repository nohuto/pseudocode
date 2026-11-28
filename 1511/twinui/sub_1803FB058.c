/*
 * XREFs of sub_1803FB058 @ 0x1803FB058
 * Callers:
 *     sub_1803F1920 @ 0x1803F1920 (sub_1803F1920.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FA794 @ 0x1803FA794 (sub_1803FA794.c)
 */

__int64 sub_1803FB058(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  _QWORD *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+20h]
  __int64 v11; // [rsp+70h] [rbp+28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+38h] BYREF
  __int64 v14; // [rsp+88h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+50h] BYREF
  va_list va; // [rsp+98h] [rbp+50h]
  __int64 v17; // [rsp+A0h] [rbp+58h]
  _QWORD *v18; // [rsp+A8h] [rbp+60h] BYREF
  va_list va1; // [rsp+A8h] [rbp+60h]
  va_list va2; // [rsp+B0h] [rbp+68h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD *);
  v14 = a4;
  v13 = a3;
  v12 = a2;
  v11 = a1;
  v5 = v18;
  v18 = 0LL;
  *v5 = 0LL;
  sub_180008184((__int64 *)va1);
  v6 = sub_1803FA794((__int64 *)va1, &v11, &v12, &v13, &v14, a5, (int *)va);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 502;
LABEL_5:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v6);
    goto LABEL_6;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*v18)(v18, &unk_180622B80, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 503;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)va1);
  return v7;
}
