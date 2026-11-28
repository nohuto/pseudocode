/*
 * XREFs of sub_1801EC254 @ 0x1801EC254
 * Callers:
 *     sub_1801EC798 @ 0x1801EC798 (sub_1801EC798.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1801EC55C @ 0x1801EC55C (sub_1801EC55C.c)
 *     sub_180570E9C @ 0x180570E9C (sub_180570E9C.c)
 */

__int64 __fastcall sub_1801EC254(__int64 *a1, __int64 *a2)
{
  void *v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x108uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v4;
  if ( v4 )
  {
    v6 = sub_1801EC55C(v4);
    sub_1801E1330(&v10, v6);
    v7 = *a2;
    v8 = v10;
    v11 = 0LL;
    v5 = sub_180570E9C(v10, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      *a1 = v8;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  sub_180008184(&v10);
  return (unsigned int)v5;
}
