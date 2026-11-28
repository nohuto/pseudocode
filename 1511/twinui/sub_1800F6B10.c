/*
 * XREFs of sub_1800F6B10 @ 0x1800F6B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801244F0 @ 0x1801244F0 (sub_1801244F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F6B10(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD *); // rdi

  *a4 = 0LL;
  v4 = *a2 - 0x425A4F1CD29C946BLL;
  v5 = -2147467262;
  if ( *a2 == 0x425A4F1CD29C946BLL )
    v4 = a2[1] - 0x3C99E2E6E2D45BBBLL;
  if ( !v4 )
  {
    v6 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 24);
    if ( (char *)v6 == (char *)sub_1801244F0 )
      return (unsigned int)sub_1801244F0(a1 - 24, a3, a4);
    else
      return (unsigned int)v6(a1 - 24, a3, a4);
  }
  return v5;
}
