/*
 * XREFs of sub_1801F7F24 @ 0x1801F7F24
 * Callers:
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 * Callees:
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801F9D14 @ 0x1801F9D14 (sub_1801F9D14.c)
 *     sub_1801FA5D4 @ 0x1801FA5D4 (sub_1801FA5D4.c)
 *     sub_1801FB544 @ 0x1801FB544 (sub_1801FB544.c)
 *     sub_1801FDE0C @ 0x1801FDE0C (sub_1801FDE0C.c)
 */

__int64 __fastcall sub_1801F7F24(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  unsigned int v4; // edi
  void *v9; // rax
  int v10; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rax
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  void *v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+60h] [rbp+20h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v22 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_3:
    v4 = v10;
    goto LABEL_4;
  }
  v12 = sub_1801F9D14(v9);
  sub_1801FB544(&v22, v12);
  v13 = *a3;
  v14 = v22;
  v15 = *a4;
  v21 = v13;
  v16 = *a2;
  v19 = 0LL;
  v20 = v16;
  sub_1801FA5D4(v22 + 56, v15);
  v10 = sub_180113DF4(v14 + 64, &v20);
  if ( v10 < 0 )
    goto LABEL_3;
  v10 = sub_180113DF4(v14 + 72, &v21);
  if ( v10 < 0 )
    goto LABEL_3;
  if ( v14 )
  {
    v17 = *(_QWORD *)(v14 + 48);
    while ( v17 >= 0 )
    {
      v18 = v17;
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 48), v17 + 1, v17);
      if ( v18 == v17 )
        goto LABEL_13;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v17 + 16));
LABEL_13:
    v14 = v22;
  }
  *a1 = v14;
LABEL_4:
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v19);
  sub_1801FDE0C(&v22);
  return v4;
}
