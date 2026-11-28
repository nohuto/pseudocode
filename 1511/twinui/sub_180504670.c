/*
 * XREFs of sub_180504670 @ 0x180504670
 * Callers:
 *     sub_1800D8C90 @ 0x1800D8C90 (sub_1800D8C90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180504670(__int64 a1, __int64 a2)
{
  bool v3; // di
  int v6; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, &ppvOut) >= 0
    && (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)a2 + 96LL))(a2, ppvOut, &v6) >= 0 )
  {
    v3 = v6 != 0;
  }
  sub_180008184((__int64 *)&ppvOut);
  return v3;
}
