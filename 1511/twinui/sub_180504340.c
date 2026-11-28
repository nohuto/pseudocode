/*
 * XREFs of sub_180504340 @ 0x180504340
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004121C @ 0x18004121C (sub_18004121C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180504340(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  *a3 = 0;
  v4 = sub_18004121C(a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 462, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v4);
  return v5;
}
