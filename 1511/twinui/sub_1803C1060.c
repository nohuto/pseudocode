/*
 * XREFs of sub_1803C1060 @ 0x1803C1060
 * Callers:
 *     sub_1803A3DAC @ 0x1803A3DAC (sub_1803A3DAC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1803A3BDC @ 0x1803A3BDC (sub_1803A3BDC.c)
 *     sub_1803C1264 @ 0x1803C1264 (sub_1803C1264.c)
 */

__int64 __fastcall sub_1803C1060(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  int v6; // esi
  void *v7; // rax
  __int64 v8; // rax
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v3 = 0LL;
  v10 = 0LL;
  v6 = -2147024882;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v7;
  if ( v7 )
  {
    v8 = sub_1803A3BDC((__int64)v7);
    sub_1801E1330(&v10, v8);
    v11 = 0LL;
    v3 = v10;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v3 )
  {
    v6 = sub_1803C1264(v3, a1);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v3)(v3, dword_180622028, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v6;
}
