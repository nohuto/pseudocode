/*
 * XREFs of sub_180115B90 @ 0x180115B90
 * Callers:
 *     sub_1801154E8 @ 0x1801154E8 (sub_1801154E8.c)
 *     sub_180115584 @ 0x180115584 (sub_180115584.c)
 *     sub_180115664 @ 0x180115664 (sub_180115664.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180115B90(__int64 *a1, _DWORD *a2, __int64 **a3)
{
  unsigned int v3; // edi
  __int64 **v5; // r8
  __int64 v6; // rax

  v3 = 0;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( !sub_180095C50(a2, &dword_18060C110) )
      return (unsigned int)-2147467262;
    *v5 = a1;
    v6 = *a1;
  }
  else
  {
    *a3 = a1;
    v6 = *a1;
  }
  (*(void (__fastcall **)(__int64 *))(v6 + 8))(a1);
  return v3;
}
