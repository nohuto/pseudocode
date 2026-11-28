/*
 * XREFs of sub_180506D48 @ 0x180506D48
 * Callers:
 *     sub_180506DE0 @ 0x180506DE0 (sub_180506DE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180506D48(__int64 a1, __int64 a2)
{
  bool v3; // si
  int v6; // [rsp+40h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A58, &stru_1805F2AB0, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, &v6) >= 0 )
  {
    v3 = v6 != 0;
  }
  sub_180008184((__int64 *)&ppvOut);
  return v3;
}
