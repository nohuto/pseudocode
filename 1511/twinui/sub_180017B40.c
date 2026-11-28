/*
 * XREFs of sub_180017B40 @ 0x180017B40
 * Callers:
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 *     sub_1800152C4 @ 0x1800152C4 (sub_1800152C4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180017B40(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_180007414((_QWORD *)(a1 + 16));
    *a2 = *v2;
    return 0LL;
  }
  else
  {
    sub_1800E45D0(retaddr, 31LL, "shell\\twinui\\applayout\\lib\\applayoutanimationdata.cpp", 2147943568LL);
    return 2147943568LL;
  }
}
