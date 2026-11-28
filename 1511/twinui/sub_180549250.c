/*
 * XREFs of sub_180549250 @ 0x180549250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805492A0 @ 0x1805492A0 (sub_1805492A0.c)
 */

__int64 __fastcall sub_180549250(_DWORD *a1)
{
  if ( a1[11] != 2 )
    return 2147500037LL;
  a1[11] = 1;
  sub_1805492A0(a1, 0LL);
  return (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 88LL))(a1);
}
