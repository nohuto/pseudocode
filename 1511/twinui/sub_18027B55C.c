/*
 * XREFs of sub_18027B55C @ 0x18027B55C
 * Callers:
 *     sub_18027B71C @ 0x18027B71C (sub_18027B71C.c)
 * Callees:
 *     sub_18012D090 @ 0x18012D090 (sub_18012D090.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_18027B5BC @ 0x18027B5BC (sub_18027B5BC.c)
 */

_QWORD *__fastcall sub_18027B55C(_QWORD *a1, volatile signed __int32 **a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)sub_18027B5BC(&v9);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v9;
  *a1 = v5;
  if ( v6 )
  {
    v9 = 0LL;
    sub_1801EFD60(v6);
  }
  v7 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    sub_18012D090(v7);
  }
  return a1;
}
