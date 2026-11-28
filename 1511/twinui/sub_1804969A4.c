/*
 * XREFs of sub_1804969A4 @ 0x1804969A4
 * Callers:
 *     sub_1804988B0 @ 0x1804988B0 (sub_1804988B0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_180497CDC @ 0x180497CDC (sub_180497CDC.c)
 *     sub_18059BDA8 @ 0x18059BDA8 (sub_18059BDA8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804969A4(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  _BYTE v8[88]; // [rsp+30h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v2 = a1 + 64;
  sub_1803C8B54(a1 + 64, (__int64)v8);
  v3 = sub_180497CDC(*(_QWORD *)a1);
  if ( v3 < 0 )
    sub_180145174((int)retaddr, 463, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v3);
  LOBYTE(v4) = *(_BYTE *)(a1 + 384);
  v5 = sub_18059BDA8(a1 + 32, a1, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    sub_18010D850(v2, 0);
    v6 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 468, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
  }
  sub_1800E85E0((__int64)v8);
  return v6;
}
