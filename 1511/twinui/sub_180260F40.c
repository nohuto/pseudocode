/*
 * XREFs of sub_180260F40 @ 0x180260F40
 * Callers:
 *     sub_1802628C0 @ 0x1802628C0 (sub_1802628C0.c)
 *     sub_18026EFD0 @ 0x18026EFD0 (sub_18026EFD0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180261B5C @ 0x180261B5C (sub_180261B5C.c)
 */

__int64 __fastcall sub_180260F40(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  void *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rdi
  unsigned int v8; // esi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v5;
  v6 = v5;
  if ( v5 )
  {
    sub_180261B5C(v5);
    v11 = 0LL;
    *v6 = &off_180668800;
    v6[1] = off_1806688A0;
    v6[2] = off_180668858;
    v6[7] = 0LL;
    v4 = v6;
    v7 = *a2;
    if ( v4[7] != *a2 )
    {
      v10 = *a2;
      sub_180007414(&v10);
      v10 = v4[7];
      v4[7] = v7;
      sub_180008184(&v10);
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, _QWORD *))*v4)(v4, &xmmword_180620E58, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v8;
}
