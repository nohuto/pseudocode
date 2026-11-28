/*
 * XREFs of sub_1801F7C40 @ 0x1801F7C40
 * Callers:
 *     sub_1801FA77C @ 0x1801FA77C (sub_1801FA77C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801F6D80 @ 0x1801F6D80 (sub_1801F6D80.c)
 *     sub_1801F9B88 @ 0x1801F9B88 (sub_1801F9B88.c)
 *     sub_18026A410 @ 0x18026A410 (sub_18026A410.c)
 */

__int64 __fastcall sub_1801F7C40(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rbx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edi
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v7;
  if ( v7 )
  {
    v8 = sub_1801F9B88(v7);
    v9 = *a3;
    v13 = 0LL;
    v6 = v8;
    v10 = *a2;
    *(_QWORD *)(v6 + 152) = v9;
    *(_QWORD *)(v6 + 144) = v10;
    v11 = sub_1801F6D80(v6 + 16, &stru_1805EFC60, a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  if ( v6 )
    sub_18026A410(v6 + 16);
  return v11;
}
