/*
 * XREFs of sub_1805D31DC @ 0x1805D31DC
 * Callers:
 *     sub_1805D41F8 @ 0x1805D41F8 (sub_1805D41F8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1805D3298 @ 0x1805D3298 (sub_1805D3298.c)
 *     sub_1805D37E0 @ 0x1805D37E0 (sub_1805D37E0.c)
 *     sub_1805D67BC @ 0x1805D67BC (sub_1805D67BC.c)
 */

__int64 __fastcall sub_1805D31DC(__int64 *a1, __int64 a2, __int64 *a3)
{
  void *v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  void *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v6;
  if ( v6 )
  {
    v8 = sub_1805D3298(v6);
    v9 = *a3;
    v14 = 0LL;
    v10 = v8;
    v15 = v8;
    v7 = sub_1805D67BC(v8, a2, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 40);
        while ( v11 >= 0 )
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 40), v11 + 1, v11);
          if ( v12 == v11 )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * v11 + 16));
      }
LABEL_10:
      *a1 = v10;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  sub_1805D37E0(&v15);
  return (unsigned int)v7;
}
