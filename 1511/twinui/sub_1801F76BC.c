/*
 * XREFs of sub_1801F76BC @ 0x1801F76BC
 * Callers:
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 * Callees:
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EF264 @ 0x1801EF264 (sub_1801EF264.c)
 *     sub_1801F666C @ 0x1801F666C (sub_1801F666C.c)
 *     sub_1801F9860 @ 0x1801F9860 (sub_1801F9860.c)
 *     sub_1801FA5D4 @ 0x1801FA5D4 (sub_1801FA5D4.c)
 *     sub_1801FE7F0 @ 0x1801FE7F0 (sub_1801FE7F0.c)
 */

__int64 __fastcall sub_1801F76BC(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v17 = v9;
  if ( v9 )
  {
    v11 = sub_1801F9860(v9);
    v12 = *a4;
    v6 = v11;
    v13 = *a3;
    v17 = 0LL;
    v14 = *a2;
    v16[0] = v13;
    sub_1801FA5D4(v6 + 64, v12);
    sub_1801EF264((__int64 *)(v6 + 56), v14);
    v10 = sub_180113DF4(v6 + 80, v16);
    if ( v10 >= 0 )
      v10 = sub_1801F666C(v6, &stru_18061F750, a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v17);
  if ( v6 )
    sub_1801FE7F0(v6);
  return (unsigned int)v10;
}
