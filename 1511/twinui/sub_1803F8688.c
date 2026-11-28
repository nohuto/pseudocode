/*
 * XREFs of sub_1803F8688 @ 0x1803F8688
 * Callers:
 *     sub_1803F8810 @ 0x1803F8810 (sub_1803F8810.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803F872C @ 0x1803F872C (sub_1803F872C.c)
 *     sub_1803F890C @ 0x1803F890C (sub_1803F890C.c)
 *     sub_1803F89B0 @ 0x1803F89B0 (sub_1803F89B0.c)
 */

__int64 __fastcall sub_1803F8688(volatile signed __int32 **a1)
{
  void *v2; // rax
  int v3; // edi
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v8; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v2;
  if ( v2 )
  {
    v4 = (volatile signed __int32 *)sub_1803F872C(v2);
    v7 = 0LL;
    v5 = v4;
    v8 = v4;
    v3 = sub_1803F89B0((LPVOID)v4);
    if ( v3 >= 0 )
    {
      if ( v5 )
        _InterlockedIncrement(v5 + 3);
      *a1 = v5;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  sub_1803F890C(&v8);
  return (unsigned int)v3;
}
