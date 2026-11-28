/*
 * XREFs of sub_1804B9400 @ 0x1804B9400
 * Callers:
 *     sub_1804BAC30 @ 0x1804BAC30 (sub_1804BAC30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1804B98F8 @ 0x1804B98F8 (sub_1804B98F8.c)
 */

__int64 __fastcall sub_1804B9400(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, _QWORD *); // rbx
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x188uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    v4 = sub_1804B98F8(v3);
    sub_1801E1330(&v7, v4);
    v8 = 0LL;
    v2 = v7;
    v5 = (**v7)(v7, &unk_180625318, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v2)[2])(v2);
  return v5;
}
