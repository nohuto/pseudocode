/*
 * XREFs of sub_1803F9350 @ 0x1803F9350
 * Callers:
 *     sub_1803F9A98 @ 0x1803F9A98 (sub_1803F9A98.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803F9408 @ 0x1803F9408 (sub_1803F9408.c)
 *     sub_1803FEFB8 @ 0x1803FEFB8 (sub_1803FEFB8.c)
 *     sub_1804001D0 @ 0x1804001D0 (sub_1804001D0.c)
 */

__int64 __fastcall sub_1803F9350(volatile signed __int32 **a1, __int64 *a2, __int64 a3)
{
  void *v6; // rax
  volatile signed __int32 *v7; // rbx
  int v8; // edi
  __int64 v9; // rdx
  volatile signed __int32 *v11; // [rsp+40h] [rbp+8h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v6 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v6;
  v7 = (volatile signed __int32 *)v6;
  if ( v6 )
  {
    sub_1803F9408(v6);
    v12 = 0LL;
    *(_QWORD *)v7 = off_1806831E8;
    v9 = *a2;
    v11 = v7;
    v8 = sub_1803FEFB8(v7, v9, a3);
    if ( v8 >= 0 )
    {
      if ( v7 )
      {
        _InterlockedIncrement(v7 + 59);
        v7 = v11;
      }
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  sub_1804001D0(&v11);
  return (unsigned int)v8;
}
