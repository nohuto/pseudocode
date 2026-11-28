/*
 * XREFs of sub_1802FD510 @ 0x1802FD510
 * Callers:
 *     sub_1802FD3B8 @ 0x1802FD3B8 (sub_1802FD3B8.c)
 *     sub_1802FD8B0 @ 0x1802FD8B0 (sub_1802FD8B0.c)
 *     sub_1802FDA60 @ 0x1802FDA60 (sub_1802FDA60.c)
 * Callees:
 *     sub_1802FD430 @ 0x1802FD430 (sub_1802FD430.c)
 *     sub_1802FD5F4 @ 0x1802FD5F4 (sub_1802FD5F4.c)
 */

__int64 __fastcall sub_1802FD510(_QWORD *a1, _QWORD *a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v5; // rax
  unsigned int v8; // esi
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  *a4 = 0LL;
  v5 = a1[1];
  v8 = -2147319765;
  if ( v5 )
  {
    v9 = sub_1802FD5F4(&v12, *(_QWORD *)(*a1 + 8 * v5 - 8), *a2);
    if ( v9 )
    {
      if ( v9 >= 0 )
        return (unsigned int)sub_1802FD430(a1, a2, v12, a4);
      v10 = a1[1];
    }
    else
    {
      v8 = 0;
      v10 = a1[1] - 1LL;
    }
    *a4 = v10;
  }
  return v8;
}
