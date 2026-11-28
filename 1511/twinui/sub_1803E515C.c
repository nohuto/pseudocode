/*
 * XREFs of sub_1803E515C @ 0x1803E515C
 * Callers:
 *     sub_1803E5BBC @ 0x1803E5BBC (sub_1803E5BBC.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803E526C @ 0x1803E526C (sub_1803E526C.c)
 */

__int64 __fastcall sub_1803E515C(__int64 *a1, __int64 a2)
{
  unsigned int v2; // ebx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_1803E526C(v5, a2)) != 0 )
  {
    v7 = v6 + 24;
    v10 = v7;
  }
  else
  {
    v7 = 0LL;
    v10 = 0LL;
  }
  if ( v7 )
  {
    v10 = 0LL;
    *a1 = v7;
  }
  else
  {
    v2 = -2147024882;
    sub_1800E45D0((int)retaddr, 57, (int)"Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h", -2147024882);
  }
  sub_1800CA7D0(&v10);
  return v2;
}
