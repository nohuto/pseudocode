/*
 * XREFs of sub_1802A1008 @ 0x1802A1008
 * Callers:
 *     sub_1802A1340 @ 0x1802A1340 (sub_1802A1340.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180291F20 @ 0x180291F20 (sub_180291F20.c)
 *     sub_1802A0F48 @ 0x1802A0F48 (sub_1802A0F48.c)
 *     sub_1802A10A8 @ 0x1802A10A8 (sub_1802A10A8.c)
 *     sub_1802A12AC @ 0x1802A12AC (sub_1802A12AC.c)
 */

__int64 __fastcall sub_1802A1008(_QWORD *a1, __int64 *a2)
{
  volatile signed __int64 *v4; // rbx
  void *v5; // rax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v7 = sub_1802A10A8(v5);
    v8 = *a2;
    v10 = 0LL;
    v4 = (volatile signed __int64 *)v7;
    v6 = sub_1802A12AC(v7, v8);
    if ( v6 >= 0 )
      v6 = sub_1802A0F48((__int64)v4, &stru_1805EED80, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v4 )
    sub_180291F20(v4);
  return (unsigned int)v6;
}
