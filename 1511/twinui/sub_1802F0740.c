/*
 * XREFs of sub_1802F0740 @ 0x1802F0740
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5EE8 @ 0x1802D5EE8 (sub_1802D5EE8.c)
 */

__int64 __fastcall sub_1802F0740(__int64 a1, __int64 a2, char a3)
{
  int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v5 = sub_1802D5EE8((_QWORD *)(a1 + 72), (__int64 *)&v9);
  if ( v5 >= 0 )
  {
    v6 = *v9;
    if ( a3 )
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v6 + 48))(v9, a2);
    else
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v6 + 56))(v9, a2, 1LL);
    v5 = v7;
  }
  sub_180008184((__int64 *)&v9);
  return (unsigned int)v5;
}
