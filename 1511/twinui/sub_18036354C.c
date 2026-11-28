/*
 * XREFs of sub_18036354C @ 0x18036354C
 * Callers:
 *     sub_18038A644 @ 0x18038A644 (sub_18038A644.c)
 *     sub_1803A7D3C @ 0x1803A7D3C (sub_1803A7D3C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1803600CC @ 0x1803600CC (sub_1803600CC.c)
 */

__int64 __fastcall sub_18036354C(_QWORD *a1)
{
  __int64 v2; // rdi
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v3 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0xF0uLL);
    v4 = sub_1803600CC((__int64)v3);
    sub_1801E1330(&v7, v4);
    v8 = 0LL;
    v2 = v7;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v2 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v2)(v2, dword_180621D38, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
