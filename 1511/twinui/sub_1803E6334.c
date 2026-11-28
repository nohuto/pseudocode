/*
 * XREFs of sub_1803E6334 @ 0x1803E6334
 * Callers:
 *     sub_1803E6140 @ 0x1803E6140 (sub_1803E6140.c)
 *     sub_1803E61F0 @ 0x1803E61F0 (sub_1803E61F0.c)
 *     sub_1803E62A0 @ 0x1803E62A0 (sub_1803E62A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E6334(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, const IID *, _QWORD *))(**(_QWORD **)(a1 + 24) + 72LL))(
         *(_QWORD *)(a1 + 24),
         0LL,
         &stru_1805F48C0,
         &stru_1805F48C0,
         a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 101, (int)"shell\\twinui\\multitaskingview\\lib\\tabletmodeviewmanagerproxy.cpp", v2);
  return v3;
}
