/*
 * XREFs of sub_1800FE8A0 @ 0x1800FE8A0
 * Callers:
 *     sub_18002D9D0 @ 0x18002D9D0 (sub_18002D9D0.c)
 *     sub_1800307D0 @ 0x1800307D0 (sub_1800307D0.c)
 *     sub_1800309B0 @ 0x1800309B0 (sub_1800309B0.c)
 *     sub_1800E95D0 @ 0x1800E95D0 (sub_1800E95D0.c)
 *     sub_1800E9D80 @ 0x1800E9D80 (sub_1800E9D80.c)
 *     sub_1800FE190 @ 0x1800FE190 (sub_1800FE190.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FE8A0(__int64 *a1, _DWORD *a2, __int64 **a3)
{
  unsigned int v3; // edi
  __int64 **v5; // r8
  __int64 v6; // rax

  v3 = 0;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( !sub_180095C50(a2, dword_1805F9A40) )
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
