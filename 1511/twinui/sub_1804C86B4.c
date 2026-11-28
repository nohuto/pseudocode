/*
 * XREFs of sub_1804C86B4 @ 0x1804C86B4
 * Callers:
 *     sub_1804C878C @ 0x1804C878C (sub_1804C878C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804C9298 @ 0x1804C9298 (sub_1804C9298.c)
 *     sub_1804CC2D8 @ 0x1804CC2D8 (sub_1804CC2D8.c)
 */

__int64 __fastcall sub_1804C86B4(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  void *v9; // rax
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17[0] = 0LL;
  v9 = operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v9;
  if ( v9 )
  {
    v11 = sub_1804C9298(v9);
    v12 = *a4;
    v13 = *a3;
    v18 = 0LL;
    v16 = *a5;
    v14 = *a2;
    v17[0] = v11;
    v10 = sub_1804CC2D8(v11, v14, v13, v12, v16);
    if ( v10 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  sub_180008184(v17);
  return (unsigned int)v10;
}
