/*
 * XREFs of sub_18025D790 @ 0x18025D790
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18025D9DC @ 0x18025D9DC (sub_18025D9DC.c)
 *     sub_18025DB08 @ 0x18025DB08 (sub_18025DB08.c)
 *     sub_180423B30 @ 0x180423B30 (sub_180423B30.c)
 *     sub_180424AE0 @ 0x180424AE0 (sub_180424AE0.c)
 */

__int64 __fastcall sub_18025D790(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  int v10; // edi
  __int64 v11; // rax
  void *v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13[0] = v9;
  if ( v9 )
  {
    v11 = sub_18025D9DC(v9);
    v13[0] = 0LL;
    v6 = v11;
    if ( v11 )
      sub_180423B30(v11);
    v13[1] = (void *)v6;
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(v13);
    if ( v6 )
      sub_180424AE0(v6);
    v10 = sub_18025DB08(v6, a3, a4);
    if ( v10 >= 0 )
    {
      if ( (*a1 & 4) == 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 44));
      *(_DWORD *)(v6 + 64) = *(_DWORD *)a1;
      *(_QWORD *)(v6 + 56) = a2;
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
    sub_180424AE0(v6);
  return (unsigned int)v10;
}
