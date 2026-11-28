/*
 * XREFs of sub_180514E20 @ 0x180514E20
 * Callers:
 *     sub_18051511C @ 0x18051511C (sub_18051511C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18028489C @ 0x18028489C (sub_18028489C.c)
 *     sub_180514EE4 @ 0x180514EE4 (sub_180514EE4.c)
 *     sub_180515A2C @ 0x180515A2C (sub_180515A2C.c)
 */

__int64 __fastcall sub_180514E20(volatile signed __int32 **a1, __int64 *a2, __int64 *a3, __int64 *a4, int *a5)
{
  void *v9; // rax
  int v10; // edi
  volatile signed __int32 *v11; // rbx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  int v16; // [rsp+20h] [rbp-38h]
  volatile signed __int32 *v17; // [rsp+30h] [rbp-28h] BYREF
  void *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v9 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v9;
  if ( v9 )
  {
    v11 = (volatile signed __int32 *)sub_180514EE4(v9);
    v12 = *a4;
    v13 = *a3;
    v18 = 0LL;
    v16 = *a5;
    v14 = *a2;
    v17 = v11;
    v10 = sub_180515A2C(v11, v14, v13, v12, v16);
    if ( v10 >= 0 )
    {
      if ( v11 )
        _InterlockedIncrement(v11 + 7);
      *a1 = v11;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  sub_18028489C(&v17);
  return (unsigned int)v10;
}
