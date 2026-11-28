/*
 * XREFs of sub_1804381F8 @ 0x1804381F8
 * Callers:
 *     sub_18043423C @ 0x18043423C (sub_18043423C.c)
 *     sub_180436DD0 @ 0x180436DD0 (sub_180436DD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804381F8(__int64 a1)
{
  bool v2; // si
  int v4; // [rsp+40h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A65E0, &stru_1806C9D48, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v4) >= 0 )
  {
    v2 = v4 == 0;
  }
  sub_180008184((__int64 *)&ppvOut);
  return v2;
}
