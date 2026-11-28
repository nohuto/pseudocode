/*
 * XREFs of sub_180283F80 @ 0x180283F80
 * Callers:
 *     sub_180284740 @ 0x180284740 (sub_180284740.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180284188 @ 0x180284188 (sub_180284188.c)
 *     sub_18028489C @ 0x18028489C (sub_18028489C.c)
 *     sub_1802849AC @ 0x1802849AC (sub_1802849AC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180283F80(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  int v5; // edi
  __int64 v6; // rbx
  void *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  void *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v4 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v4;
  v10 = v4;
  if ( v4 )
  {
    v6 = sub_180284188(v4);
    v9 = v6;
    v8 = 0LL;
    v5 = sub_1802849AC(v6, *a2);
    if ( v5 >= 0 )
    {
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 28));
      *a1 = v6;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  sub_18028489C(&v9);
  return (unsigned int)v5;
}
