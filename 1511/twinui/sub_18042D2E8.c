/*
 * XREFs of sub_18042D2E8 @ 0x18042D2E8
 * Callers:
 *     sub_180434FF0 @ 0x180434FF0 (sub_180434FF0.c)
 * Callees:
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18028DAC0 @ 0x18028DAC0 (sub_18028DAC0.c)
 *     sub_18042C2F4 @ 0x18042C2F4 (sub_18042C2F4.c)
 *     sub_18042EDA8 @ 0x18042EDA8 (sub_18042EDA8.c)
 */

__int64 __fastcall sub_18042D2E8(_QWORD *a1, __int64 *a2)
{
  volatile signed __int64 *v4; // rbx
  void *v5; // rax
  int v6; // edi
  __int64 v7; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v5;
  if ( v5 )
  {
    v7 = sub_18042EDA8(v5);
    v9 = 0LL;
    v4 = (volatile signed __int64 *)v7;
    v10 = *a2;
    v6 = sub_180113DF4(v7 + 32, &v10);
    if ( v6 >= 0 )
      v6 = sub_18042C2F4((__int64)v4, &xmmword_18061F4D0, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  if ( v4 )
    sub_18028DAC0(v4);
  return (unsigned int)v6;
}
