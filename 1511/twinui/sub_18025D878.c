/*
 * XREFs of sub_18025D878 @ 0x18025D878
 * Callers:
 *     sub_18025DFB0 @ 0x18025DFB0 (sub_18025DFB0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18020F9D0 @ 0x18020F9D0 (sub_18020F9D0.c)
 *     sub_18025D6EC @ 0x18025D6EC (sub_18025D6EC.c)
 *     sub_18025D910 @ 0x18025D910 (sub_18025D910.c)
 */

__int64 __fastcall sub_18025D878(_QWORD *a1, __int128 *a2)
{
  volatile signed __int64 *v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int128 v7; // xmm0
  unsigned int v8; // edi
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v6 = sub_18025D910(v5);
    v7 = *a2;
    v10 = 0LL;
    v11 = v6;
    *(_OWORD *)(v6 + 64) = v7;
    v4 = (volatile signed __int64 *)v6;
    v8 = sub_18025D6EC(&v11, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v4 )
    sub_18020F9D0(v4);
  return v8;
}
