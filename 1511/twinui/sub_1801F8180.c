/*
 * XREFs of sub_1801F8180 @ 0x1801F8180
 * Callers:
 *     sub_1801F8290 @ 0x1801F8290 (sub_1801F8290.c)
 * Callees:
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EF264 @ 0x1801EF264 (sub_1801EF264.c)
 *     sub_1801F67D4 @ 0x1801F67D4 (sub_1801F67D4.c)
 *     sub_1801F9DD4 @ 0x1801F9DD4 (sub_1801F9DD4.c)
 *     sub_1801FA5D4 @ 0x1801FA5D4 (sub_1801FA5D4.c)
 *     sub_1801FB578 @ 0x1801FB578 (sub_1801FB578.c)
 *     sub_1801FE910 @ 0x1801FE910 (sub_1801FE910.c)
 */

__int64 __fastcall sub_1801F8180(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v5; // rbx
  void *v10; // rax
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  void *v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h] BYREF
  __int64 v19[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  v10 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v17 = v10;
  if ( v10 )
  {
    v12 = sub_1801F9DD4(v10);
    sub_1801FB578(&v20, v12);
    v13 = *a4;
    v17 = 0LL;
    v5 = v20;
    v14 = *a3;
    v19[0] = v13;
    v15 = *a5;
    v18 = *a2;
    sub_1801FA5D4(v20 + 64, v15);
    sub_1801EF264((__int64 *)(v5 + 56), v14);
    v11 = sub_180113DF4(v5 + 80, &v18);
    if ( v11 >= 0 )
    {
      v11 = sub_180113DF4(v5 + 88, v19);
      if ( v11 >= 0 )
        v11 = sub_1801F67D4(v5, &stru_18061F760, a1);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v17);
  if ( v5 )
    sub_1801FE910(v5);
  return (unsigned int)v11;
}
