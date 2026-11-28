/*
 * XREFs of sub_1802F00F0 @ 0x1802F00F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ECEA8 @ 0x1802ECEA8 (sub_1802ECEA8.c)
 */

__int64 __fastcall sub_1802F00F0(__int64 a1, char a2)
{
  unsigned int v2; // esi
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 )
    v2 = 7;
  v5 = 0LL;
  v3 = sub_1802ECEA8((_QWORD *)(a1 + 72), &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, v2);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
