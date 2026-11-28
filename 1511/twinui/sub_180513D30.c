/*
 * XREFs of sub_180513D30 @ 0x180513D30
 * Callers:
 *     sub_180514290 @ 0x180514290 (sub_180514290.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180513DD4 @ 0x180513DD4 (sub_180513DD4.c)
 *     sub_180513EB8 @ 0x180513EB8 (sub_180513EB8.c)
 *     sub_180514108 @ 0x180514108 (sub_180514108.c)
 */

__int64 __fastcall sub_180513D30(volatile signed __int32 **a1)
{
  void *v2; // rax
  int v3; // edi
  volatile signed __int32 *v4; // rbx
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v2;
  if ( v2 )
  {
    v4 = (volatile signed __int32 *)sub_180513DD4(v2);
    v6 = 0LL;
    v7 = v4;
    v3 = sub_180514108((LPVOID)v4);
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
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
  sub_180513EB8(&v7);
  return (unsigned int)v3;
}
