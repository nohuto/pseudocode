/*
 * XREFs of sub_18048A37C @ 0x18048A37C
 * Callers:
 *     sub_18048904C @ 0x18048904C (sub_18048904C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180489D80 @ 0x180489D80 (sub_180489D80.c)
 *     sub_180489F04 @ 0x180489F04 (sub_180489F04.c)
 *     sub_18048A0F4 @ 0x18048A0F4 (sub_18048A0F4.c)
 */

int __fastcall sub_18048A37C(__int64 a1, DirectUI::Element *a2, int a3, int a4, _QWORD *a5)
{
  int result; // eax

  *a5 = 0LL;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 56) = a4;
  result = sub_180489F04(a1, a2, a3);
  if ( result >= 0 )
  {
    result = sub_180489D80(a1, a2);
    if ( result >= 0 )
    {
      sub_18048A0F4((_QWORD *)a1);
      return (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))a1)(a1, dword_1806CD0F8, a5);
    }
  }
  return result;
}
