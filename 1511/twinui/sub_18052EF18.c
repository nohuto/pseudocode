/*
 * XREFs of sub_18052EF18 @ 0x18052EF18
 * Callers:
 *     sub_1805303C0 @ 0x1805303C0 (sub_1805303C0.c)
 * Callees:
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052F094 @ 0x18052F094 (sub_18052F094.c)
 */

__int64 __fastcall sub_18052EF18(int a1, __int64 a2, char a3, __int64 *a4)
{
  _QWORD *v6; // rax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // ebp
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF

  v6 = sub_1801408E4(&v14, a4);
  v10 = sub_18052F094(a1, v7, v8, v9, a3, (__int64)v6);
  v11 = *a4;
  v12 = v10;
  if ( *a4 )
  {
    *a4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v12;
}
