/*
 * XREFs of sub_18026CB10 @ 0x18026CB10
 * Callers:
 *     sub_18026EDD8 @ 0x18026EDD8 (sub_18026EDD8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18026DB54 @ 0x18026DB54 (sub_18026DB54.c)
 *     sub_180270F6C @ 0x180270F6C (sub_180270F6C.c)
 */

__int64 __fastcall sub_18026CB10(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  _QWORD *v7; // rbx
  void *v10; // rax
  _QWORD *v11; // rdi
  int v12; // esi
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v10;
  v11 = v10;
  if ( v10 )
  {
    sub_18026DB54(v10);
    v14 = 0LL;
    *v11 = off_1806693F0;
    v7 = v11;
    v11[1] = off_1806693A8;
    v11[3] = off_180669478;
    v11[4] = off_1806692D0;
    v12 = sub_180270F6C((_DWORD)v11, *a2, *a3, *a4, *a5);
    if ( v12 >= 0 )
      v12 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, _QWORD *))*v11)(v11, &xmmword_180620DC0, a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return (unsigned int)v12;
}
