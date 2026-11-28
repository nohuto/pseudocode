/*
 * XREFs of sub_1803F31B0 @ 0x1803F31B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F31B0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 552) + 24LL))(
         *(_QWORD *)(a1 + 552),
         a3,
         a4,
         a5);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0((int)retaddr, 162, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp", v5);
  return v6;
}
