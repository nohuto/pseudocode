/*
 * XREFs of sub_1801E7AC8 @ 0x1801E7AC8
 * Callers:
 *     sub_1801E8690 @ 0x1801E8690 (sub_1801E8690.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E7EF8 @ 0x1801E7EF8 (sub_1801E7EF8.c)
 *     sub_1801E8548 @ 0x1801E8548 (sub_1801E8548.c)
 *     sub_1801E8910 @ 0x1801E8910 (sub_1801E8910.c)
 *     sub_1801E893C @ 0x1801E893C (sub_1801E893C.c)
 *     sub_1801E8B30 @ 0x1801E8B30 (sub_1801E8B30.c)
 */

__int64 __fastcall sub_1801E7AC8(_QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v2;
  if ( v2 )
  {
    v4 = sub_1801E7EF8(v2);
    sub_1801E8548(&v7, v4);
    v5 = v7;
    v8 = 0LL;
    v3 = sub_1801E8B30(v7);
    if ( v3 >= 0 )
    {
      sub_1801E8910(&v7);
      v3 = 0;
      *a1 = v5;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  sub_1801E893C(&v7);
  return (unsigned int)v3;
}
