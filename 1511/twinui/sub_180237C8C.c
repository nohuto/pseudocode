/*
 * XREFs of sub_180237C8C @ 0x180237C8C
 * Callers:
 *     sub_180245D48 @ 0x180245D48 (sub_180245D48.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180250618 @ 0x180250618 (sub_180250618.c)
 *     sub_180250AB0 @ 0x180250AB0 (sub_180250AB0.c)
 */

__int64 __fastcall sub_180237C8C(__int64 *a1)
{
  void *v2; // rax
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v2;
  if ( v2 )
  {
    v4 = sub_180250618(v2);
    v8 = 0LL;
    v5 = v4;
    v7 = v4;
    v3 = sub_180250AB0(v4);
    if ( v3 >= 0 )
    {
      sub_180007414(&v7);
      v3 = 0;
      *a1 = v5;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  sub_180008184(&v7);
  return (unsigned int)v3;
}
