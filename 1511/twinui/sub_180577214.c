/*
 * XREFs of sub_180577214 @ 0x180577214
 * Callers:
 *     sub_1805773A4 @ 0x1805773A4 (sub_1805773A4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1805789FC @ 0x1805789FC (sub_1805789FC.c)
 */

__int64 __fastcall sub_180577214(_QWORD *a1, __int64 a2, __int64 *a3)
{
  void *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi
  __int64 v9; // r8
  _QWORD *v11; // [rsp+40h] [rbp+8h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v6;
  v7 = v6;
  if ( v6 )
  {
    sub_1800B83EC((__int64)v6);
    v12 = 0LL;
    *v7 = off_1806A06F0;
    v7[3] = 0LL;
    v7[4] = 0LL;
    v7[5] = 0LL;
    v9 = *a3;
    v11 = v7;
    v8 = sub_1805789FC(v7, a2, v9);
    if ( v8 >= 0 )
    {
      sub_180007414(&v11);
      v8 = 0;
      *a1 = v7;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  sub_180008184((__int64 *)&v11);
  return (unsigned int)v8;
}
