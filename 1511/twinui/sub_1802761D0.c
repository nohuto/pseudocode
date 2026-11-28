/*
 * XREFs of sub_1802761D0 @ 0x1802761D0
 * Callers:
 *     sub_180277630 @ 0x180277630 (sub_180277630.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180276A80 @ 0x180276A80 (sub_180276A80.c)
 *     sub_180277DD4 @ 0x180277DD4 (sub_180277DD4.c)
 *     sub_180278998 @ 0x180278998 (sub_180278998.c)
 */

__int64 __fastcall sub_1802761D0(__int64 *a1, _QWORD *a2, int a3, __int64 *a4, __int64 *a5, __int64 *a6, __int64 *a7)
{
  void *v11; // rax
  int v12; // edi
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF
  void *v18; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v11 = operator new(0x268uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v11;
  if ( v11 )
  {
    v13 = sub_180276A80(v11);
    v14 = *a4;
    v15 = v13;
    v18 = 0LL;
    v17 = v13;
    v12 = sub_180278998(v13, *a2, a3, v14, *a5, *a6, *a7);
    if ( v12 >= 0 )
    {
      if ( v15 )
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 580));
      *a1 = v15;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  sub_180277DD4(&v17);
  return (unsigned int)v12;
}
