/*
 * XREFs of sub_1800DBBF0 @ 0x1800DBBF0
 * Callers:
 *     sub_1800DBB30 @ 0x1800DBB30 (sub_1800DBB30.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800D9EA8 @ 0x1800D9EA8 (sub_1800D9EA8.c)
 *     sub_1800DB768 @ 0x1800DB768 (sub_1800DB768.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1800DBBF0(__int64 a1, __int64 a2, ...)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  _QWORD v7[2]; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+58h] [rbp+28h]
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  va_list va; // [rsp+60h] [rbp+30h]
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF
  va_list va1; // [rsp+68h] [rbp+38h]
  __int64 v15; // [rsp+70h] [rbp+40h]
  va_list va2; // [rsp+78h] [rbp+48h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v15 = va_arg(va2, _QWORD);
  v10 = a2;
  v7[1] = -2LL;
  v9 = 0LL;
  v7[0] = *(_QWORD *)(a1 - 56);
  sub_1800D9E60(&v9);
  v3 = sub_1800D9EA8(&v9, v7, (__int64 *)va1, (__int64 *)va);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 266LL;
LABEL_7:
    sub_1800E45D0(retaddr, v6, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v3);
    goto LABEL_4;
  }
  v3 = sub_1800DB768(a1 - 64, v10, v9, v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 267LL;
    goto LABEL_7;
  }
  v4 = 0;
LABEL_4:
  sub_1800D9E60(&v9);
  return v4;
}
