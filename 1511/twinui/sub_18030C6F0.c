/*
 * XREFs of sub_18030C6F0 @ 0x18030C6F0
 * Callers:
 *     sub_1801638B0 @ 0x1801638B0 (sub_1801638B0.c)
 * Callees:
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309440 @ 0x180309440 (sub_180309440.c)
 */

__int64 __fastcall sub_18030C6F0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  struct __ExceptionPtr *v8; // [rsp+30h] [rbp+8h] BYREF
  struct __ExceptionPtr **v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = a1 - 32;
  v8 = 0LL;
  if ( sub_18030546C(a1 - 32) )
  {
    v4 = sub_18030546C(v2);
    v5 = sub_1802D53E8(*(_DWORD *)(v4 + 192), 0, &v8);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v5 >= 0 )
  {
    v9 = &v8;
    v6 = sub_18030546C(v2);
    sub_180309440(v6 + 192, (__int64)&v9);
    *a2 = v8;
  }
  return (unsigned int)v5;
}
