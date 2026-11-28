/*
 * XREFs of sub_18005B690 @ 0x18005B690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180107440 @ 0x180107440 (sub_180107440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005B690(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD *); // rdi

  *a4 = 0LL;
  v4 = *a2 - 0x4BA40DA57C48D08BLL;
  v5 = -2147467262;
  if ( *a2 == 0x4BA40DA57C48D08BLL )
    v4 = a2[1] - 0x520EB5DB64B6E9CLL;
  if ( !v4 )
  {
    v6 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 24);
    if ( (char *)v6 == (char *)sub_180107440 )
      return (unsigned int)sub_180107440(a1 - 24, a3, a4);
    else
      return (unsigned int)v6(a1 - 24, a3, a4);
  }
  return v5;
}
