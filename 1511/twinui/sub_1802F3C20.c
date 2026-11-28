/*
 * XREFs of sub_1802F3C20 @ 0x1802F3C20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F3E58 @ 0x1802F3E58 (sub_1802F3E58.c)
 *     sub_1802F3F78 @ 0x1802F3F78 (sub_1802F3F78.c)
 */

__int64 __fastcall sub_1802F3C20(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5)
{
  unsigned int v7; // esi
  char v9; // al
  unsigned int v10; // r10d

  v7 = a2;
  sub_1802F3F78(a1, a2);
  v9 = sub_1802F3E58(a1, 2LL);
  v10 = 0;
  if ( v9 )
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(**(_QWORD **)(a1 + 48) + 56LL))(
             *(_QWORD *)(a1 + 48),
             v7,
             a3,
             a4,
             a5);
  return v10;
}
