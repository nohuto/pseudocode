/*
 * XREFs of sub_180504410 @ 0x180504410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180504410(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 112) != 1 )
    return 2147947423LL;
  v5 = sub_180015C40((IUnknown *)(a1 - 64), a2, a3, a4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 516, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v5);
  return v6;
}
