/*
 * XREFs of sub_1805238A4 @ 0x1805238A4
 * Callers:
 *     sub_180523F78 @ 0x180523F78 (sub_180523F78.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18052395C @ 0x18052395C (sub_18052395C.c)
 *     sub_18052406C @ 0x18052406C (sub_18052406C.c)
 *     sub_1805243A8 @ 0x1805243A8 (sub_1805243A8.c)
 */

__int64 __fastcall sub_1805238A4(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  void *v8; // rax
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16[0] = 0LL;
  v8 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v17 = v8;
  if ( v8 )
  {
    v10 = sub_18052395C(v8);
    v11 = *a4;
    v12 = *a3;
    v13 = v10;
    v14 = *a2;
    v17 = 0LL;
    v9 = sub_1805243A8(v10, v14, v12, v11, v10);
    if ( v9 >= 0 )
    {
      if ( v13 )
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 20));
      *a1 = v13;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v17);
  sub_18052406C(v16);
  return (unsigned int)v9;
}
