/*
 * XREFs of sub_180282660 @ 0x180282660
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180281CB0 @ 0x180281CB0 (sub_180281CB0.c)
 */

void __fastcall sub_180282660(_BYTE *a1, POINT a2)
{
  if ( a1[64] )
  {
    if ( !sub_180281CB0((__int64)a1, a2) )
      (*(void (__fastcall **)(_BYTE *, _QWORD, POINT, __int64))(*(_QWORD *)a1 + 56LL))(a1, 0LL, a2, 4LL);
  }
}
