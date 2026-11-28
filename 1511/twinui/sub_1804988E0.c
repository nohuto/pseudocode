/*
 * XREFs of sub_1804988E0 @ 0x1804988E0
 * Callers:
 *     sub_180496A6C @ 0x180496A6C (sub_180496A6C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F8754 @ 0x1801F8754 (sub_1801F8754.c)
 */

__int64 __fastcall sub_1804988E0(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  char *v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  int v8; // eax
  unsigned int v9; // ebx
  _DWORD v11[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v11[2] = 0;
  *(_QWORD *)&v12 = a1;
  *((_QWORD *)&v12 + 1) = a2;
  v13 = a3;
  v11[0] = 3;
  v11[1] = 128;
  v5 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = v12;
    v7 = v13;
    *(_QWORD *)v5 = off_18061E7C0;
    *(_OWORD *)(v5 + 8) = v6;
    *((_QWORD *)v5 + 3) = v7;
  }
  v8 = sub_1801F8754((__int64)v11, a4, 0, (__int64)v5);
  v9 = v8;
  if ( v8 < 0 )
    sub_1800E45D0((int)retaddr, 718, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v8);
  return v9;
}
