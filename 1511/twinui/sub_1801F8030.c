/*
 * XREFs of sub_1801F8030 @ 0x1801F8030
 * Callers:
 *     sub_1801F8118 @ 0x1801F8118 (sub_1801F8118.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801F67D4 @ 0x1801F67D4 (sub_1801F67D4.c)
 *     sub_1801F9DD4 @ 0x1801F9DD4 (sub_1801F9DD4.c)
 *     sub_1801FB578 @ 0x1801FB578 (sub_1801FB578.c)
 *     sub_1801FE910 @ 0x1801FE910 (sub_1801FE910.c)
 *     sub_1801FF4F0 @ 0x1801FF4F0 (sub_1801FF4F0.c)
 */

__int64 __fastcall sub_1801F8030(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, __int64 *a5, __int64 *a6)
{
  __int64 v6; // rbx
  void *v11; // rax
  int v12; // edi
  __int64 v13; // rax
  void *v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v16 = 0LL;
  v11 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15 = v11;
  if ( v11 )
  {
    v13 = sub_1801F9DD4(v11);
    sub_1801FB578(&v16, v13);
    v15 = 0LL;
    v6 = v16;
    v12 = sub_1801FF4F0(v16, *a2, *a3, *a4, *a5, *a6);
    if ( v12 >= 0 )
      v12 = sub_1801F67D4(v6, &stru_18061F760, a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v15);
  if ( v6 )
    sub_1801FE910(v6);
  return (unsigned int)v12;
}
