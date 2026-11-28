/*
 * XREFs of sub_180225BA4 @ 0x180225BA4
 * Callers:
 *     sub_180226B60 @ 0x180226B60 (sub_180226B60.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18022645C @ 0x18022645C (sub_18022645C.c)
 *     sub_180227814 @ 0x180227814 (sub_180227814.c)
 *     sub_1805710D4 @ 0x1805710D4 (sub_1805710D4.c)
 */

__int64 __fastcall sub_180225BA4(__int64 *a1, __int64 a2, __int64 *a3)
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
  v6 = operator new(0x190uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v6;
  if ( v6 )
  {
    v8 = sub_18022645C(v6);
    v9 = *a3;
    v14 = 0LL;
    v10 = v8;
    v15 = v8;
    v7 = sub_1805710D4(v8, a2, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 280);
        while ( v11 >= 0 )
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 280), v11 + 1, v11);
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
  sub_180227814(&v15);
  return (unsigned int)v7;
}
