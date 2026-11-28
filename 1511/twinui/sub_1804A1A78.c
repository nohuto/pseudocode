/*
 * XREFs of sub_1804A1A78 @ 0x1804A1A78
 * Callers:
 *     sub_1804A4384 @ 0x1804A4384 (sub_1804A4384.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18034FF28 @ 0x18034FF28 (sub_18034FF28.c)
 */

__int64 __fastcall sub_1804A1A78(__int64 *a1, __int64 *a2, __int64 *a3, int *a4)
{
  unsigned int v4; // ebp
  void *v9; // rax
  __int64 v10; // rbx
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v15[0] = 0LL;
  v9 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = v9;
  v10 = (__int64)v9;
  if ( v9 )
  {
    sub_18034FF28((__int64)v9);
    v15[0] = v10;
    *(_QWORD *)v10 = off_180696138;
    *(_QWORD *)(v10 + 24) = 0LL;
    *(_QWORD *)(v10 + 32) = 0LL;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_DWORD *)(v10 + 48) = 0;
    *(_BYTE *)(v10 + 52) = 0;
    v11 = *a4;
    v12 = *a2;
    v13 = *a3;
    v16 = 0LL;
    sub_1800CE5C0((__int64 *)(v10 + 24), v12);
    *(_QWORD *)(v10 + 32) = v13;
    *(_DWORD *)(v10 + 48) = v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v16);
  sub_180008184(v15);
  return v4;
}
