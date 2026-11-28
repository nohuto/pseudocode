/*
 * XREFs of sub_180523670 @ 0x180523670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801404A8 @ 0x1801404A8 (sub_1801404A8.c)
 *     sub_1801405A8 @ 0x1801405A8 (sub_1801405A8.c)
 *     sub_180523770 @ 0x180523770 (sub_180523770.c)
 */

__int64 __fastcall sub_180523670(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  __int64 v4; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v2 = a1 + 88;
  v3 = sub_1801404A8(a1 + 88);
  if ( v3 < 0 )
    goto LABEL_5;
  v4 = sub_1801405A8(*(_QWORD *)(v2 + 16), *(_DWORD *)(v2 + 4), &v7);
  if ( !(unsigned int)sub_180523770(v2, v4) )
  {
    v3 = -2147319765;
LABEL_5:
    sub_1800E45D0((int)retaddr, 188, (int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp", v3);
    return (unsigned int)v3;
  }
  return 0;
}
