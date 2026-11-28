/*
 * XREFs of sub_180588424 @ 0x180588424
 * Callers:
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 */

__int64 __fastcall sub_180588424(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  __int64 v6; // r14
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64, _QWORD, __int64 *, _QWORD, _QWORD **); // rbx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v5 = a5;
  v6 = a2;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64 *, _QWORD, _QWORD **))(*(_QWORD *)a1 + 24LL);
  *a5 = 0LL;
  v8 = v7(a1, a3, a4, 0LL, &v12, 0LL, &a5);
  if ( v8 >= 0 )
  {
    v9 = (unsigned int)a5;
    v8 = -2147024809;
    if ( (unsigned int)v6 < (unsigned int)a5 )
    {
      v10 = *(_QWORD *)(v12 + 8 * v6);
      *(_QWORD *)(v12 + 8 * v6) = 0LL;
      v9 = (unsigned int)a5;
      v8 = 0;
      *v5 = v10;
    }
    sub_18058A324(&v12, v9);
  }
  return (unsigned int)v8;
}
