/*
 * XREFs of sub_1802DA9A0 @ 0x1802DA9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D8CA8 @ 0x1802D8CA8 (sub_1802D8CA8.c)
 */

__int64 __fastcall sub_1802DA9A0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 289) )
    return 0LL;
  v7 = 0LL;
  v6 = sub_1802D8CA8((_QWORD *)(a1 + 152), &v7);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
  sub_180008184(&v7);
  return (unsigned int)v6;
}
