/*
 * XREFs of sub_1803FD9DC @ 0x1803FD9DC
 * Callers:
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 * Callees:
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1803FDD74 @ 0x1803FDD74 (sub_1803FDD74.c)
 */

__int64 __fastcall sub_1803FD9DC(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 i; // r14
  __int64 *v10; // rsi
  volatile signed __int32 **v11; // rdi
  BOOL v12; // ebx
  _BYTE v15[48]; // [rsp+28h] [rbp-B0h] BYREF
  _BYTE v16[128]; // [rsp+58h] [rbp-80h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v5 = a3;
  if ( !a1[1] )
    return 2147647531LL;
  for ( i = 0LL; ; i += 48LL )
  {
    v10 = (__int64 *)sub_1803FDD74(v15, v5);
    v11 = (volatile signed __int32 **)sub_1803FDD74(v16, i + *a1);
    v12 = sub_1800C113C(*(volatile signed __int32 **)(*(_QWORD *)a2 + 8LL), *v11) == 0;
    sub_18002C5A4((__int64 *)v11);
    sub_18002C5A4(v10);
    if ( !v12 )
      break;
    v5 = a3;
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
