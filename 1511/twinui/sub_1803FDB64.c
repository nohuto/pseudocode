/*
 * XREFs of sub_1803FDB64 @ 0x1803FDB64
 * Callers:
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 * Callees:
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1803FDCF0 @ 0x1803FDCF0 (sub_1803FDCF0.c)
 */

__int64 __fastcall sub_1803FDB64(_QWORD *a1, volatile signed __int32 ***a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 i; // r14
  __int64 v10; // rsi
  volatile signed __int32 **v11; // rdi
  BOOL v12; // ebx
  _BYTE v15[32]; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v16[112]; // [rsp+48h] [rbp-70h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v5 = a3;
  if ( !a1[1] )
    return 2147647531LL;
  for ( i = 0LL; ; i += 32LL )
  {
    v10 = sub_1803FDCF0(v15, v5);
    v11 = (volatile signed __int32 **)(sub_1803FDCF0(v16, i + *a1) + 8);
    v12 = sub_1800C113C(**a2, *v11) == 0;
    sub_18002C5A4((__int64 *)v11);
    sub_18002C5A4((__int64 *)(v10 + 8));
    if ( !v12 )
      break;
    v5 = a3;
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
