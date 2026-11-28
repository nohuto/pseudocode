/*
 * XREFs of sub_180438EC4 @ 0x180438EC4
 * Callers:
 *     sub_180431250 @ 0x180431250 (sub_180431250.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180438FE8 @ 0x180438FE8 (sub_180438FE8.c)
 *     sub_180439230 @ 0x180439230 (sub_180439230.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180438EC4(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rsi
  void *v7; // rax
  int v8; // ebp
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v7;
  if ( v7 )
  {
    v6 = sub_180438FE8(v7);
    v11 = v6;
    v10 = 0LL;
    v8 = sub_180439230(v6, *a2, *a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))(v6 + 16))(v6 + 16, &unk_180623190, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v6 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 16) + 16LL))(v6 + 16);
  }
  return (unsigned int)v8;
}
