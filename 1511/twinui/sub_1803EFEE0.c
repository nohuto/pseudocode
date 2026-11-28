/*
 * XREFs of sub_1803EFEE0 @ 0x1803EFEE0
 * Callers:
 *     sub_1803ECDC0 @ 0x1803ECDC0 (sub_1803ECDC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274EF4 @ 0x180274EF4 (sub_180274EF4.c)
 */

__int64 __fastcall sub_1803EFEE0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  __int64 v5; // rsi
  __int64 (__fastcall ****v6)(_QWORD, void *, __int64 *); // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  sub_180008184(&v9);
  v4 = (**a2)(a2, &unk_1805FE4A8, &v9);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v6 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(
                                                                 v9,
                                                                 &v10);
    sub_180274EF4(*v6, v5, 7, 8, 3);
    sub_180008184(&v10);
  }
  else
  {
    sub_180145174((int)retaddr, 115, (int)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", v4);
  }
  return sub_180008184(&v9);
}
