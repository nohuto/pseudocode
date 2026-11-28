/*
 * XREFs of sub_1802A4C3C @ 0x1802A4C3C
 * Callers:
 *     sub_1801E225C @ 0x1801E225C (sub_1801E225C.c)
 *     sub_1802A4B94 @ 0x1802A4B94 (sub_1802A4B94.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_1802A3D88 @ 0x1802A3D88 (sub_1802A3D88.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A4C3C(__int64 a1, int a2)
{
  int v2; // eax
  int v3; // ebx
  __int64 *v4; // rax
  int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = MulDiv(a2, 96, *(_DWORD *)(a1 + 56));
  if ( (dword_1807629A8 & 1) == 0 )
  {
    dword_1807629A8 |= 1u;
    dword_1807629AC = _InterlockedIncrement(&dword_18075A1E4);
  }
  v9 = v2;
  v3 = dword_1807629AC;
  v4 = sub_1802A3D88(&v8, &v9);
  v5 = sub_1800F16B0(3, 258, v3, 0, *v4, 0LL);
  sub_18013290C(&v8);
  if ( v5 < 0 )
    sub_1800E45D0((int)retaddr, 161, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v5);
  return (unsigned int)v5;
}
