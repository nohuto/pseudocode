/*
 * XREFs of sub_1802BBB88 @ 0x1802BBB88
 * Callers:
 *     sub_1802BC078 @ 0x1802BC078 (sub_1802BC078.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802BBD10 @ 0x1802BBD10 (sub_1802BBD10.c)
 *     sub_1802BC174 @ 0x1802BC174 (sub_1802BC174.c)
 *     sub_1802BC4D0 @ 0x1802BC4D0 (sub_1802BC4D0.c)
 */

__int64 __fastcall sub_1802BBB88(volatile signed __int32 **a1)
{
  void *v2; // rax
  int v3; // edi
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v6; // [rsp+20h] [rbp-28h] BYREF
  void *v7; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v2;
  if ( v2 )
  {
    v4 = (volatile signed __int32 *)sub_1802BBD10(v2);
    v7 = 0LL;
    v6 = v4;
    v3 = sub_1802BC4D0((LPVOID)v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        _InterlockedIncrement(v4 + 3);
      *a1 = v4;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  sub_1802BC174(&v6);
  return (unsigned int)v3;
}
