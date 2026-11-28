/*
 * XREFs of sub_1802CE260 @ 0x1802CE260
 * Callers:
 *     sub_1802CE390 @ 0x1802CE390 (sub_1802CE390.c)
 * Callees:
 *     sub_18004CB40 @ 0x18004CB40 (sub_18004CB40.c)
 *     sub_18004CBCC @ 0x18004CBCC (sub_18004CBCC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E39E4 @ 0x1801E39E4 (sub_1801E39E4.c)
 *     sub_1802CE2F8 @ 0x1802CE2F8 (sub_1802CE2F8.c)
 */

__int64 __fastcall sub_1802CE260(_QWORD *a1)
{
  volatile signed __int32 *v1; // rbx
  void *v3; // rax
  volatile signed __int32 *v4; // rax
  unsigned int v5; // edi
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    v4 = (volatile signed __int32 *)sub_1802CE2F8(v3);
    sub_1801E39E4(&v7, v4);
    v8 = 0LL;
    v1 = v7;
    v5 = sub_18004CBCC((__int64)v7, &iid, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v1 )
    sub_18004CB40(v1);
  return v5;
}
