/*
 * XREFs of sub_1804C88AC @ 0x1804C88AC
 * Callers:
 *     sub_1804C8ABC @ 0x1804C8ABC (sub_1804C8ABC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804BD630 @ 0x1804BD630 (sub_1804BD630.c)
 *     sub_1804C94D0 @ 0x1804C94D0 (sub_1804C94D0.c)
 */

__int64 __fastcall sub_1804C88AC(__int64 *a1)
{
  void *v2; // rax
  signed __int32 v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v2;
  if ( v2 )
  {
    v4 = sub_1804C94D0(v2);
    v7 = 0LL;
    v5 = v4;
    v8 = v4;
    v3 = sub_1804BD630(v4);
    if ( v3 >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  sub_180008184(&v8);
  return (unsigned int)v3;
}
