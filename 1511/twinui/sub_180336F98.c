/*
 * XREFs of sub_180336F98 @ 0x180336F98
 * Callers:
 *     sub_180327528 @ 0x180327528 (sub_180327528.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1803362FC @ 0x1803362FC (sub_1803362FC.c)
 */

__int64 __fastcall sub_180336F98(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  int v6; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v7[7]; // [rsp+28h] [rbp-38h] BYREF
  char v8; // [rsp+80h] [rbp+20h] BYREF
  __int64 v9; // [rsp+88h] [rbp+28h] BYREF
  int v10; // [rsp+90h] [rbp+30h] BYREF
  int v11; // [rsp+98h] [rbp+38h] BYREF

  v9 = a2;
  result = 2147500037LL;
  *a3 = 0LL;
  v11 = -2147467259;
  if ( *(_QWORD *)(a1 + 200) )
  {
    v5 = a1 + 216;
    if ( *(_DWORD *)(a1 + 216) )
    {
      v8 = 0;
      v7[0] = &v11;
      v7[2] = &v9;
      v7[3] = &v8;
      v7[4] = &v10;
      v10 = 0;
      v7[1] = a1;
      v7[5] = &v6;
      v6 = 0x7FFFFFFF;
      sub_1803362FC(a1 + 216, (__int64)v7);
      return sub_1802EE768(v5, (__int64)&v10, a3);
    }
  }
  return result;
}
