/*
 * XREFs of sub_1803F6BC0 @ 0x1803F6BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F6BC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  sub_1800905C0(&v10, a2, a3, a4);
  v6 = sub_18004A30C(a1 - 24, (__int64)&dword_1805EEBE0, &v10);
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 312LL))(v10);
    v6 = 0;
  }
  sub_1800905C0(&v10, v5, v7, v8);
  return (unsigned int)v6;
}
