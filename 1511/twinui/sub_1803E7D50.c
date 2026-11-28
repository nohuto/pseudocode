/*
 * XREFs of sub_1803E7D50 @ 0x1803E7D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E7D50(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 1352) + 88LL))(
         *(_QWORD *)(a1 + 1352),
         0LL,
         a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 700, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v3);
  return v4;
}
