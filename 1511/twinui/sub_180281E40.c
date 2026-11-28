/*
 * XREFs of sub_180281E40 @ 0x180281E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180281E40(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 128);
  if ( !v2 )
    return 2147500037LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 80LL))(*(_QWORD *)(a1 + 128), a2);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 395, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v3);
  return v4;
}
