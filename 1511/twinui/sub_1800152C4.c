/*
 * XREFs of sub_1800152C4 @ 0x1800152C4
 * Callers:
 *     sub_180014BD8 @ 0x180014BD8 (sub_180014BD8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180017B40 @ 0x180017B40 (sub_180017B40.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800152C4(__int64 *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax
  int v9; // ebp
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64, __int64 *); // r15
  int v12; // eax
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *a1;
    v14 = 0LL;
    v9 = -1;
    v10 = *(_QWORD *)(v8 + 8 * v4);
    sub_180008184(&v14);
    v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL);
    v12 = (char *)v11 == (char *)sub_180017B40 ? sub_180017B40(v10, &v14) : v11(v10, &v14);
    if ( v12 >= 0 )
      v9 = sub_1800C113C(v14, *a2) == 0;
    sub_180008184(&v14);
    if ( !v9 )
      break;
    if ( ++v4 >= (unsigned __int64)a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
