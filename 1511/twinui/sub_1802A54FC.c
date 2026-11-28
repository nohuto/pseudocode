/*
 * XREFs of sub_1802A54FC @ 0x1802A54FC
 * Callers:
 *     sub_1802A5B84 @ 0x1802A5B84 (sub_1802A5B84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802A57BC @ 0x1802A57BC (sub_1802A57BC.c)
 *     sub_1802A7620 @ 0x1802A7620 (sub_1802A7620.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A54FC(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  int v5; // ebx
  __int64 v6; // rdi
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v4;
  if ( v4 )
  {
    v6 = sub_1802A57BC(v4);
    v9 = v6;
    v8 = 0LL;
    v5 = sub_1802A7620(v6, *a2);
    if ( v5 >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      *a1 = v6;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  sub_180008184(&v9);
  return (unsigned int)v5;
}
