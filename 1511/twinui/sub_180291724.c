/*
 * XREFs of sub_180291724 @ 0x180291724
 * Callers:
 *     sub_180291A50 @ 0x180291A50 (sub_180291A50.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18029168C @ 0x18029168C (sub_18029168C.c)
 *     sub_1802917C4 @ 0x1802917C4 (sub_1802917C4.c)
 *     sub_1802919EC @ 0x1802919EC (sub_1802919EC.c)
 *     sub_180441A10 @ 0x180441A10 (sub_180441A10.c)
 */

__int64 __fastcall sub_180291724(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v7 = sub_1802917C4(v5);
    v8 = *a2;
    v10 = 0LL;
    v4 = v7;
    v11 = v7;
    v6 = sub_1802919EC(v7, v8);
    if ( v6 >= 0 )
      v6 = sub_18029168C(&v11, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v4 )
    sub_180441A10(v4);
  return (unsigned int)v6;
}
