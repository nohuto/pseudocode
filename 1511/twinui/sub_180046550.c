/*
 * XREFs of sub_180046550 @ 0x180046550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009C1E8 @ 0x18009C1E8 (sub_18009C1E8.c)
 *     sub_1800A1ABC @ 0x1800A1ABC (sub_1800A1ABC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180046550(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 + 16;
  sub_18009C1E8(&v9, a1 + 16);
  v4 = 0;
  if ( v9 )
  {
    v5 = sub_1800A1ABC(*(_QWORD *)(v3 + 8), a2);
    v6 = v5;
    if ( v5 < 0 )
      sub_1800E45D0(
        retaddr,
        188LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)v5);
    sub_18010C694(&v9);
    return v6;
  }
  else
  {
    sub_18010C694(&v9);
  }
  return v4;
}
