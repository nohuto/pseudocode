/*
 * XREFs of sub_180438830 @ 0x180438830
 * Callers:
 *     sub_18043402C @ 0x18043402C (sub_18043402C.c)
 *     sub_180434AD0 @ 0x180434AD0 (sub_180434AD0.c)
 *     sub_180436BC0 @ 0x180436BC0 (sub_180436BC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804381A4 @ 0x1804381A4 (sub_1804381A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180438830(__int64 a1, HSTRING *a2, char a3)
{
  int v6; // ebx
  PCWSTR v8[3]; // [rsp+20h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  v8[1] = (PCWSTR)-2LL;
  v6 = 0;
  if ( sub_1804381A4(a1) || a3 )
  {
    v6 = sub_180113E18(a2, v8);
    if ( v6 >= 0 )
    {
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      v6 = IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A5FC8, &stru_1806B7508, &ppvOut);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(void *, PCWSTR))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v8[0]);
      sub_180008184((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)v6;
}
