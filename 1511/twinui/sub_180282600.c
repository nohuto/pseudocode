/*
 * XREFs of sub_180282600 @ 0x180282600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180024CB0 @ 0x180024CB0 (sub_180024CB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180282600(_BYTE *a1, POINT a2)
{
  if ( a1[64] )
  {
    if ( !sub_180024CB0((__int64)a1, a2) )
      (*(void (__fastcall **)(_BYTE *, _QWORD, POINT, __int64))(*(_QWORD *)a1 + 56LL))(a1, 0LL, a2, 4LL);
  }
}
