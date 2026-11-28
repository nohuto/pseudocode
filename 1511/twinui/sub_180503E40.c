/*
 * XREFs of sub_180503E40 @ 0x180503E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180503E40(__int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, void *, void **); // rdx
  __int64 v2; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(unsigned __int8)sub_1800D8850(a1 - 64) )
    return 2147947423LL;
  v4 = sub_180015F2C(v2, v1);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 525, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v4);
  return v5;
}
