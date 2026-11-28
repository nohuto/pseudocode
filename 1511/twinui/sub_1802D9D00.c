/*
 * XREFs of sub_1802D9D00 @ 0x1802D9D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D8C54 @ 0x1802D8C54 (sub_1802D8C54.c)
 */

__int64 __fastcall sub_1802D9D00(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v5 = sub_1802D8C54((_QWORD *)(a1 + 176), &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
  sub_180008184(&v7);
  return (unsigned int)v5;
}
