/*
 * XREFs of sub_1805A1720 @ 0x1805A1720
 * Callers:
 *     sub_1805A1FE0 @ 0x1805A1FE0 (sub_1805A1FE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1805A17D8 @ 0x1805A17D8 (sub_1805A17D8.c)
 *     sub_1805A1CC4 @ 0x1805A1CC4 (sub_1805A1CC4.c)
 */

__int64 __fastcall sub_1805A1720(__int64 *a1, __int64 *a2, __int64 *a3)
{
  void *v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdi
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v6;
  if ( v6 )
  {
    v8 = sub_1805A17D8(v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = 0LL;
    v14 = v8;
    v7 = sub_1805A1CC4(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  sub_180008184(&v14);
  return (unsigned int)v7;
}
