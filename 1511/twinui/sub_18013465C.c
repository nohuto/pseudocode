/*
 * XREFs of sub_18013465C @ 0x18013465C
 * Callers:
 *     sub_1801345D0 @ 0x1801345D0 (sub_1801345D0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180107230 @ 0x180107230 (sub_180107230.c)
 *     sub_18010728C @ 0x18010728C (sub_18010728C.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     sub_180134704 @ 0x180134704 (sub_180134704.c)
 *     sub_1801347CC @ 0x1801347CC (sub_1801347CC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013465C(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  unsigned int v4; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x1F0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_180134704(v3);
    v7 = sub_1801347CC(v2);
    sub_180133AB4(&v7, (__int64)L"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", 0x117u);
    v4 = v7;
    if ( v7 < 0 )
      sub_1800E45D0((int)retaddr, 280, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v7);
    else
      v4 = sub_18010728C(v2, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_180107230(v2);
  return v4;
}
