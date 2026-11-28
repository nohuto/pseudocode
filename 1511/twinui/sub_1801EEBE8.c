/*
 * XREFs of sub_1801EEBE8 @ 0x1801EEBE8
 * Callers:
 *     sub_1801F0408 @ 0x1801F0408 (sub_1801F0408.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EF018 @ 0x1801EF018 (sub_1801EF018.c)
 *     sub_1801EF264 @ 0x1801EF264 (sub_1801EF264.c)
 */

__int64 __fastcall sub_1801EEBE8(_QWORD *a1, _DWORD *a2, __int64 *a3)
{
  _QWORD *v5; // rbx
  void *v7; // rax
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  unsigned int v10; // esi
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v7;
  v8 = v7;
  if ( v7 )
  {
    sub_1801EF018(v7);
    v12 = 0LL;
    *v8 = off_18065CE70;
    v8[2] = 0LL;
    *((_DWORD *)v8 + 6) = 0;
    v5 = v8;
    v9 = *a3;
    *((_DWORD *)v8 + 6) = *a2;
    sub_1801EF264(v8 + 2, v9);
    v10 = (*(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*v8)(v8, &unk_18061FB78, a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v10;
}
