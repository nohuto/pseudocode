/*
 * XREFs of sub_1802F3980 @ 0x1802F3980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F3E58 @ 0x1802F3E58 (sub_1802F3E58.c)
 *     sub_1802F3F78 @ 0x1802F3F78 (sub_1802F3F78.c)
 */

__int64 __fastcall sub_1802F3980(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // esi
  char v6; // al
  unsigned int v7; // r9d

  v4 = a2;
  sub_1802F3F78(a1, a2);
  v6 = sub_1802F3E58(a1, 2LL);
  v7 = 0;
  if ( v6 )
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(
             *(_QWORD *)(a1 + 48),
             v4,
             a3,
             0LL);
  return v7;
}
