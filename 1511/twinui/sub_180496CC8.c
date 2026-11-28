/*
 * XREFs of sub_180496CC8 @ 0x180496CC8
 * Callers:
 *     sub_180498870 @ 0x180498870 (sub_180498870.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_180598A64 @ 0x180598A64 (sub_180598A64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180496CC8(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = sub_180112850(*a1, &v8);
  v5 = sub_180598A64(*v4, a1[1], a1[2]);
  sub_1800B27BC(&v8);
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a2 + 16) = 1;
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 713, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
    return (unsigned int)v5;
  }
}
