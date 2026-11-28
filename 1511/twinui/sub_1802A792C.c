/*
 * XREFs of sub_1802A792C @ 0x1802A792C
 * Callers:
 *     sub_180292F9C @ 0x180292F9C (sub_180292F9C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_1802A53C0 @ 0x1802A53C0 (sub_1802A53C0.c)
 */

__int64 sub_1802A792C(__int64 a1, __int64 a2, unsigned int a3, ...)
{
  _QWORD *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  const WCHAR *v7; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int64 *v10; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF
  va_list va; // [rsp+78h] [rbp+38h]
  _QWORD *v14; // [rsp+80h] [rbp+40h]
  va_list va1; // [rsp+88h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD *);
  v11 = a3;
  v9 = a1;
  v3 = v14;
  v10 = 0LL;
  v7 = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  *v14 = 0LL;
  sub_18010C694(&v10);
  v4 = sub_1802A53C0(&v10, &v9, &v7, &v11, (__int64 *)va);
  v5 = v4;
  if ( v4 >= 0 )
  {
    sub_18010C5EC((__int64 *)&v10);
    v5 = 0;
    *v3 = v10;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 852, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v4);
  }
  sub_18010C694(&v10);
  return v5;
}
