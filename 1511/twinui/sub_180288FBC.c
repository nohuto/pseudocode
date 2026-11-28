/*
 * XREFs of sub_180288FBC @ 0x180288FBC
 * Callers:
 *     sub_180288770 @ 0x180288770 (sub_180288770.c)
 *     sub_1802889C0 @ 0x1802889C0 (sub_1802889C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180287708 @ 0x180287708 (sub_180287708.c)
 *     sub_180287F94 @ 0x180287F94 (sub_180287F94.c)
 *     sub_1802891E8 @ 0x1802891E8 (sub_1802891E8.c)
 *     sub_1802892B0 @ 0x1802892B0 (sub_1802892B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180288FBC(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = *(_QWORD *)(a1 + 40);
  sub_180008184(&v6);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &v6) >= 0
    && v6
    && (unsigned __int8)sub_1802891E8(a1) )
  {
    v3 = sub_180287708(a1, v6);
    if ( v3 < 0 )
      sub_180145174((int)retaddr, 481, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v3);
  }
  else if ( (unsigned __int8)sub_1802892B0(a1) )
  {
    sub_180287F94(a1);
  }
  return sub_180008184(&v6);
}
