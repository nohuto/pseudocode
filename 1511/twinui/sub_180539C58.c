/*
 * XREFs of sub_180539C58 @ 0x180539C58
 * Callers:
 *     sub_18053B23C @ 0x18053B23C (sub_18053B23C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18053B1D0 @ 0x18053B1D0 (sub_18053B1D0.c)
 *     sub_18053F6FC @ 0x18053F6FC (sub_18053F6FC.c)
 *     sub_18054045C @ 0x18054045C (sub_18054045C.c)
 */

__int64 __fastcall sub_180539C58(volatile signed __int32 **a1)
{
  void *v2; // rax
  int v3; // edi
  volatile signed __int32 *v4; // rbx
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = operator new(0xD8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v2;
  if ( v2 )
  {
    v4 = (volatile signed __int32 *)sub_18053F6FC(v2);
    v6 = 0LL;
    v7 = v4;
    v3 = sub_18054045C((PVOID)v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        _InterlockedIncrement(v4 + 13);
      *a1 = v4;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
  sub_18053B1D0(&v7);
  return (unsigned int)v3;
}
