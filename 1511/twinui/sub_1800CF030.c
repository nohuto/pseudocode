/*
 * XREFs of sub_1800CF030 @ 0x1800CF030
 * Callers:
 *     sub_1800CE650 @ 0x1800CE650 (sub_1800CE650.c)
 *     sub_1800CEEB4 @ 0x1800CEEB4 (sub_1800CEEB4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CF030(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // edi
  _DWORD *v5; // rcx
  _QWORD *v6; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v5, &dword_1805F3700) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v4;
}
