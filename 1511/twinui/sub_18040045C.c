/*
 * XREFs of sub_18040045C @ 0x18040045C
 * Callers:
 *     sub_180400A24 @ 0x180400A24 (sub_180400A24.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803F9408 @ 0x1803F9408 (sub_1803F9408.c)
 *     sub_1804001D0 @ 0x1804001D0 (sub_1804001D0.c)
 *     sub_180400910 @ 0x180400910 (sub_180400910.c)
 */

__int64 __fastcall sub_18040045C(volatile signed __int32 **a1, __int64 a2, unsigned int *a3, __int64 *a4)
{
  void *v8; // rax
  volatile signed __int32 *v9; // rbx
  int v10; // edi
  __int64 v11; // r9
  __int64 v12; // r8
  void *v14; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v8 = operator new(0x2E8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v8;
  v9 = (volatile signed __int32 *)v8;
  if ( v8 )
  {
    sub_1803F9408((__int64)v8);
    v14 = 0LL;
    *(_QWORD *)v9 = off_1806835D8;
    *((_DWORD *)v9 + 106) = 0;
    *((_DWORD *)v9 + 107) = 0;
    *((_DWORD *)v9 + 152) = 0;
    *((_DWORD *)v9 + 153) = 0;
    *((_DWORD *)v9 + 184) = 0;
    v11 = *a4;
    v12 = *a3;
    v15 = v9;
    v10 = sub_180400910(v9, a2, v12, v11, v14);
    if ( v10 >= 0 )
    {
      if ( v9 )
      {
        _InterlockedIncrement(v9 + 59);
        v9 = v15;
      }
      *a1 = v9;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  sub_1804001D0(&v15);
  return (unsigned int)v10;
}
