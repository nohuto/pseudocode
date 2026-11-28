/*
 * XREFs of sub_1800B2990 @ 0x1800B2990
 * Callers:
 *     sub_1800B2480 @ 0x1800B2480 (sub_1800B2480.c)
 *     sub_1800B250C @ 0x1800B250C (sub_1800B250C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B2990(__int64 *a1, _DWORD *a2, __int64 **a3)
{
  unsigned int v3; // edi
  __int64 **v5; // r8
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *a3 = a1;
    v7 = *a1;
    goto LABEL_6;
  }
  if ( sub_180095C50(a2, dword_1805EFBE0) )
  {
    *v5 = a1;
    v7 = *a1;
LABEL_6:
    (*(void (__fastcall **)(__int64 *))(v7 + 8))(a1);
    return v3;
  }
  return (unsigned int)-2147467262;
}
