/*
 * XREFs of sub_18045B15C @ 0x18045B15C
 * Callers:
 *     sub_180458340 @ 0x180458340 (sub_180458340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180450C98 @ 0x180450C98 (sub_180450C98.c)
 */

__int64 __fastcall sub_18045B15C(__int64 a1)
{
  int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64, unsigned int *, _BYTE *))(*(_QWORD *)a1 + 160LL))(a1, &v4, v6);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 560) + 360LL))(*(_QWORD *)(a1 + 560));
  sub_180008184((__int64 *)(a1 + 784));
  v2 = sub_180450C98((_QWORD *)(a1 + 784), &v5, &v4);
  if ( v2 >= 0 )
    IUnknown_SetSite(*(IUnknown **)(a1 + 784), (IUnknown *)(a1 + 48));
  return (unsigned int)v2;
}
