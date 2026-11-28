/*
 * XREFs of sub_180455B94 @ 0x180455B94
 * Callers:
 *     sub_1804555D0 @ 0x1804555D0 (sub_1804555D0.c)
 *     sub_1804565F0 @ 0x1804565F0 (sub_1804565F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180455B94(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_180008184(&v6);
  v4 = (**a1)(a1, &stru_180612478, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, _QWORD *, __int64))(*(_QWORD *)v6 + 64LL))(
           v6,
           8LL,
           &stru_1805F6738,
           a2,
           -2LL);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
