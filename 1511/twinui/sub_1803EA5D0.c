/*
 * XREFs of sub_1803EA5D0 @ 0x1803EA5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FB4A8 @ 0x1800FB4A8 (sub_1800FB4A8.c)
 */

__int64 __fastcall sub_1803EA5D0(__int64 a1, volatile signed __int32 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800FB4A8((RTL_SRWLOCK *)(a1 - 136), a2, *(_QWORD *)(a1 - 120), 0);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 115, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp", v2);
  return v3;
}
