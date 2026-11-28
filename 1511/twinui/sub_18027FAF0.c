/*
 * XREFs of sub_18027FAF0 @ 0x18027FAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18027F904 @ 0x18027F904 (sub_18027F904.c)
 *     sub_18027F9D0 @ 0x18027F9D0 (sub_18027F9D0.c)
 *     sub_1805CB090 @ 0x1805CB090 (sub_1805CB090.c)
 */

__int64 __fastcall sub_18027FAF0(_DWORD *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  int v9; // r9d
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_18027F9D0((__int64)v5), (v4 = v6) != 0) )
  {
    v7 = sub_18027F904(v6, a1, a2);
    v8 = v7;
    if ( v7 >= 0 )
      goto LABEL_7;
    v9 = v7;
    v10 = 371;
  }
  else
  {
    v8 = -2147024882;
    v10 = 370;
    v9 = -2147024882;
  }
  sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v9);
LABEL_7:
  if ( v4 )
    sub_1805CB090(v4);
  return v8;
}
