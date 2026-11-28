/*
 * XREFs of sub_1802D98B0 @ 0x1802D98B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D8C54 @ 0x1802D8C54 (sub_1802D8C54.c)
 */

__int64 __fastcall sub_1802D98B0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v3 = sub_1802D8C54((_QWORD *)(a1 + 176), &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
