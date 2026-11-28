/*
 * XREFs of sub_18035FE94 @ 0x18035FE94
 * Callers:
 *     sub_1803605D0 @ 0x1803605D0 (sub_1803605D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1803600CC @ 0x1803600CC (sub_1803600CC.c)
 */

__int64 __fastcall sub_18035FE94(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, _QWORD *); // rdi
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v3 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0xF0uLL);
    v4 = sub_1803600CC(v3);
    sub_1801E1330(&v7, v4);
    v2 = v7;
    v8 = 0LL;
    v5 = (**v7)(v7, &iid, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v2)[2])(v2);
  return v5;
}
