/*
 * XREFs of sub_180047CBC @ 0x180047CBC
 * Callers:
 *     sub_18001A240 @ 0x18001A240 (sub_18001A240.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112D90 @ 0x180112D90 (sub_180112D90.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180047CBC(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // edi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _QWORD *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = 0;
  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_180112D90(v4);
    *v5 = off_1805FE6E0;
    v6 = v5 + 3;
    *v6 = off_1805FE6C0;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  if ( v6 )
  {
    v9 = 0LL;
    *a1 = v6;
  }
  else
  {
    v2 = -2147024882;
    sub_1800E45D0(retaddr, 57LL, "Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h", 2147942414LL);
  }
  sub_1800CA7D0(&v9);
  return v2;
}
