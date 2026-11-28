/*
 * XREFs of sub_180263B90 @ 0x180263B90
 * Callers:
 *     sub_1802649B0 @ 0x1802649B0 (sub_1802649B0.c)
 *     sub_18026E288 @ 0x18026E288 (sub_18026E288.c)
 *     sub_180270F6C @ 0x180270F6C (sub_180270F6C.c)
 *     sub_1805D46C0 @ 0x1805D46C0 (sub_1805D46C0.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18026156C @ 0x18026156C (sub_18026156C.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 */

__int64 sub_180263B90(WCHAR **a1, HMODULE a2, __int64 a3, ...)
{
  const void *v4; // rdi
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  const WCHAR *v9; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v10[5]; // [rsp+40h] [rbp-28h] BYREF
  va_list va; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va, a3);
  v4 = 0LL;
  memset(v10, 0, 24);
  v5 = -2147467259;
  if ( sub_1800C6650(a2, a3, a3, &v9, &v8) )
  {
    v6 = sub_180264E88(v10, v9, (unsigned __int16)v8);
    v4 = (const void *)v10[0];
    v5 = v6;
  }
  if ( v5 >= 0 )
    v5 = sub_18026156C(a1, v4, va);
  sub_180049F70((__int64)v10);
  return (unsigned int)v5;
}
