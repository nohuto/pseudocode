/*
 * XREFs of sub_180047870 @ 0x180047870
 * Callers:
 *     sub_180007090 @ 0x180007090 (sub_180007090.c)
 *     sub_1801120C0 @ 0x1801120C0 (sub_1801120C0.c)
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 *     sub_180519610 @ 0x180519610 (sub_180519610.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 sub_180047870()
{
  int v0; // esi
  _QWORD *dwindex; // rdi
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  v0 = dword_18075FB50;
  dwindex = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_1800E9440(v2);
    dwindex = v3;
    *v3 = off_1805FE5E0;
  }
  v7 = dwindex;
  v4 = sub_1800F16B0(3, 128, v0, 0, (DWORD)dwindex, APTTYPE_STA);
  sub_18013290C(&v7);
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 239LL, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", (unsigned int)v4);
  return (unsigned int)v4;
}
