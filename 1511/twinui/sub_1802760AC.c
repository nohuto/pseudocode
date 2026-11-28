/*
 * XREFs of sub_1802760AC @ 0x1802760AC
 * Callers:
 *     sub_18027759C @ 0x18027759C (sub_18027759C.c)
 * Callees:
 *     sub_18012BCAC @ 0x18012BCAC (sub_18012BCAC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180277DB0 @ 0x180277DB0 (sub_180277DB0.c)
 *     sub_1802788D8 @ 0x1802788D8 (sub_1802788D8.c)
 */

__int64 __fastcall sub_1802760AC(_QWORD *a1, __int64 *a2, int a3, __int64 *a4, __int64 *a5, __int64 *a6, __int64 *a7)
{
  void *v11; // rax
  void *v12; // rbx
  int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rdx
  void *v17; // [rsp+40h] [rbp-28h] BYREF
  void *v18; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v11 = operator new(0x250uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v17 = v11;
  v12 = v11;
  if ( v11 )
  {
    sub_18012BCAC((__int64)v11);
    *((_QWORD *)v12 + 72) = 0LL;
    *((_QWORD *)v12 + 73) = 0LL;
    v17 = 0LL;
    *(_QWORD *)v12 = off_180669E78;
    *((_QWORD *)v12 + 2) = off_180669EB8;
    *((_QWORD *)v12 + 3) = off_180669E18;
    v14 = *a4;
    v15 = *a2;
    v18 = v12;
    v13 = sub_1802788D8((_DWORD)v12, v15, a3, v14, *a5, *a6, *a7);
    if ( v13 >= 0 )
    {
      if ( v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v12 + 143);
        v12 = v18;
      }
      *a1 = v12;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v17);
  sub_180277DB0(&v18);
  return (unsigned int)v13;
}
