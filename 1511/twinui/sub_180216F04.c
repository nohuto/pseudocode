/*
 * XREFs of sub_180216F04 @ 0x180216F04
 * Callers:
 *     sub_180217450 @ 0x180217450 (sub_180217450.c)
 * Callees:
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18021726C @ 0x18021726C (sub_18021726C.c)
 *     sub_180217EC4 @ 0x180217EC4 (sub_180217EC4.c)
 */

__int64 __fastcall sub_180216F04(__int64 *a1, __int64 *a2, __int64 *a3)
{
  unsigned int v3; // ebx
  void *v7; // rax
  int v8; // eax
  __int64 v10; // rdi
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+28h] [rbp-20h] BYREF
  void *v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v16 = 0LL;
  v7 = operator new(0xD8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15 = v7;
  if ( !v7 )
  {
    v8 = -2147024882;
LABEL_3:
    v3 = v8;
    goto LABEL_4;
  }
  v10 = sub_18021726C(v7);
  v16 = v10;
  v14[0] = *a3;
  v13 = *a2;
  v15 = 0LL;
  v8 = sub_180113DF4(v10 + 200, &v13);
  if ( v8 < 0 )
    goto LABEL_3;
  v8 = sub_180113DF4(v10 + 208, v14);
  if ( v8 < 0 )
    goto LABEL_3;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    while ( v11 >= 0 )
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 176), v11 + 1, v11);
      if ( v12 == v11 )
        goto LABEL_13;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v11 + 16));
  }
LABEL_13:
  *a1 = v10;
LABEL_4:
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v15);
  sub_180217EC4(&v16);
  return v3;
}
