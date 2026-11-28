/*
 * XREFs of sub_1802078C0 @ 0x1802078C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180209980 @ 0x180209980 (sub_180209980.c)
 *     sub_18020B820 @ 0x18020B820 (sub_18020B820.c)
 *     sub_18020BD54 @ 0x18020BD54 (sub_18020BD54.c)
 *     sub_18020F880 @ 0x18020F880 (sub_18020F880.c)
 */

__int64 __fastcall sub_1802078C0(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  int v10; // edi
  __int64 v11; // rax
  void *v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v9 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13[0] = v9;
  if ( v9 )
  {
    v11 = sub_180209980(v9);
    v13[0] = 0LL;
    v6 = v11;
    if ( v11 )
      sub_18020B820(v11);
    v13[1] = (void *)v6;
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(v13);
    if ( v6 )
      sub_18020F880(v6);
    v10 = sub_18020BD54(v6, a3, a4);
    if ( v10 >= 0 )
    {
      if ( (*a1 & 4) == 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 28));
      *(_DWORD *)(v6 + 48) = *(_DWORD *)a1;
      *(_QWORD *)(v6 + 40) = a2;
      v6 = 0LL;
      v10 = 0;
    }
  }
  else
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(v13);
    v10 = -2147024882;
  }
  if ( v6 )
    sub_18020F880(v6);
  return (unsigned int)v10;
}
