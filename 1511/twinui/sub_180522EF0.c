/*
 * XREFs of sub_180522EF0 @ 0x180522EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800499EC @ 0x1800499EC (sub_1800499EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180522EF0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1800499EC(a1 - 80, 1u);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 281, (int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp", v1);
  return v2;
}
