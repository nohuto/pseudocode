/*
 * XREFs of sub_1802F0DF0 @ 0x1802F0DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5EE8 @ 0x1802D5EE8 (sub_1802D5EE8.c)
 */

__int64 __fastcall sub_1802F0DF0(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  int v5; // ebp
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  v5 = sub_1802D5EE8((_QWORD *)(a1 + 72), &v7);
  if ( v5 >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
  sub_180008184(&v7);
  return (unsigned int)v5;
}
