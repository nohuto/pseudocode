/*
 * XREFs of sub_180434668 @ 0x180434668
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 *     sub_180432DA0 @ 0x180432DA0 (sub_180432DA0.c)
 *     sub_180436650 @ 0x180436650 (sub_180436650.c)
 *     sub_180438434 @ 0x180438434 (sub_180438434.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180434668(__int64 a1)
{
  bool v2; // si
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A65E0, &stru_1806C9D48, &ppvOut) >= 0 )
    v2 = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 160LL))(ppvOut) != 0;
  sub_180008184((__int64 *)&ppvOut);
  return v2;
}
