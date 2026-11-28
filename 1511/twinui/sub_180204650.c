/*
 * XREFs of sub_180204650 @ 0x180204650
 * Callers:
 *     sub_1802041C0 @ 0x1802041C0 (sub_1802041C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DC500 @ 0x1801DC500 (sub_1801DC500.c)
 *     sub_180205358 @ 0x180205358 (sub_180205358.c)
 */

__int64 __fastcall sub_180204650(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 *a5)
{
  __int64 *v5; // rsi
  _QWORD *v10; // r14
  int v11; // ebx
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = a5;
  v10 = a5 + 4;
  sub_180008184(a5 + 4);
  *v10 = 0LL;
  a5 = 0LL;
  v14 = a4;
  v13 = a3;
  sub_180008184((__int64 *)&a5);
  v11 = sub_180205358(&a5, &v13, &v14);
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD *))*a5)(a5, &dword_1805F0330, v10);
  sub_180008184((__int64 *)&a5);
  if ( v11 >= 0 )
    sub_1801DC500(a1, a2, v5);
  return (unsigned int)v11;
}
