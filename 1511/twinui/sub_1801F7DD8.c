/*
 * XREFs of sub_1801F7DD8 @ 0x1801F7DD8
 * Callers:
 *     sub_1801F7EC8 @ 0x1801F7EC8 (sub_1801F7EC8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801F9D14 @ 0x1801F9D14 (sub_1801F9D14.c)
 *     sub_1801FB544 @ 0x1801FB544 (sub_1801FB544.c)
 *     sub_1801FDE0C @ 0x1801FDE0C (sub_1801FDE0C.c)
 *     sub_1801FF3F0 @ 0x1801FF3F0 (sub_1801FF3F0.c)
 */

__int64 __fastcall sub_1801F7DD8(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  void *v9; // rax
  int v10; // edi
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  void *v20; // [rsp+30h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v21 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v20 = v9;
  if ( v9 )
  {
    v11 = sub_1801F9D14(v9);
    sub_1801FB544(&v21, v11);
    v12 = *a4;
    v13 = v21;
    v14 = *a3;
    v15 = *a5;
    v16 = *a2;
    v20 = 0LL;
    v10 = sub_1801FF3F0(v21, v16, v14, v12, v15);
    if ( v10 >= 0 )
    {
      if ( v13 )
      {
        v17 = *(_QWORD *)(v13 + 48);
        while ( v17 >= 0 )
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 48), v17 + 1, v17);
          if ( v18 == v17 )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * v17 + 16));
LABEL_10:
        v13 = v21;
      }
      *a1 = v13;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v20);
  sub_1801FDE0C(&v21);
  return (unsigned int)v10;
}
