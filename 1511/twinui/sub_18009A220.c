/*
 * XREFs of sub_18009A220 @ 0x18009A220
 * Callers:
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_18002BEE0 @ 0x18002BEE0 (sub_18002BEE0.c)
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 *     sub_180047E08 @ 0x180047E08 (sub_180047E08.c)
 *     sub_18008DC24 @ 0x18008DC24 (sub_18008DC24.c)
 * Callees:
 *     sub_18009959C @ 0x18009959C (sub_18009959C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B858 @ 0x18012B858 (sub_18012B858.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 */

__int64 sub_18009A220(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, _QWORD *), int a3, ...)
{
  _QWORD *v3; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  __int64 v14; // [rsp+70h] [rbp+28h]
  _QWORD *v15; // [rsp+78h] [rbp+30h] BYREF
  va_list va1; // [rsp+78h] [rbp+30h]
  va_list va2; // [rsp+80h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD *);
  v3 = v15;
  v15 = 0LL;
  *v3 = 0LL;
  sub_18013F450((_QWORD **)va1);
  v7 = sub_18009959C(a1, a2, (_QWORD **)va1);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 127LL;
LABEL_6:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v7);
    goto LABEL_3;
  }
  v7 = sub_18012B858(a3, (unsigned int)va, (_DWORD)v15, *(_QWORD *)(a1 + 32), a1, v14, (__int64)v3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 135LL;
    goto LABEL_6;
  }
LABEL_3:
  sub_18013F450((_QWORD **)va1);
  return v8;
}
