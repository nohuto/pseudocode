/*
 * XREFs of sub_1802BDFCC @ 0x1802BDFCC
 * Callers:
 *     sub_1802C3A90 @ 0x1802C3A90 (sub_1802C3A90.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802BE9EC @ 0x1802BE9EC (sub_1802BE9EC.c)
 *     sub_1802C3A6C @ 0x1802C3A6C (sub_1802C3A6C.c)
 *     sub_1802C5660 @ 0x1802C5660 (sub_1802C5660.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BDFCC(__int64 *a1)
{
  void *v2; // rax
  int v3; // edi
  __int64 v4; // rbx
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v2 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v2;
  if ( v2 )
  {
    v4 = sub_1802BE9EC(v2);
    v9 = v4;
    v8 = 0LL;
    v3 = sub_1802C5660(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
      {
        v5 = *(_QWORD *)(v4 + 48);
        while ( v5 >= 0 )
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 48), v5 + 1, v5);
          if ( v6 == v5 )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * v5 + 16));
      }
LABEL_10:
      *a1 = v4;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  sub_1802C3A6C(&v9);
  return (unsigned int)v3;
}
