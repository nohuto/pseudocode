/*
 * XREFs of sub_1802762BC @ 0x1802762BC
 * Callers:
 *     sub_180277720 @ 0x180277720 (sub_180277720.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800FF39C @ 0x1800FF39C (sub_1800FF39C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DF658 @ 0x1801DF658 (sub_1801DF658.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_1802762BC(
        __int64 *a1,
        __int128 *a2,
        unsigned __int64 **a3,
        __int128 **a4,
        volatile signed __int32 **a5,
        __int64 *a6,
        __int64 *a7)
{
  void *v11; // rax
  int v12; // ebx
  __int64 v13; // rdi
  __int128 v14; // xmm0
  __int128 *v15; // r9
  __int64 v16; // xmm1_8
  __int64 v17; // rdx
  unsigned __int64 *v18; // r8
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+40h] [rbp-48h] BYREF
  __int128 v22; // [rsp+50h] [rbp-38h] BYREF
  __int64 v23; // [rsp+60h] [rbp-28h]
  void *v24; // [rsp+90h] [rbp+8h] BYREF

  *a1 = 0LL;
  v21 = 0LL;
  v11 = operator new(0x268uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v24 = v11;
  if ( v11 )
  {
    v13 = sub_1800FF39C((__int64)v11);
    v14 = *a2;
    v15 = *a4;
    v16 = *((_QWORD *)a2 + 2);
    v17 = *a7;
    v18 = *a3;
    v24 = 0LL;
    v20 = *a6;
    v21 = v13;
    v22 = v14;
    v23 = v16;
    v12 = sub_1801DF658(v13, (__int64)&v22, v18, v15, *a5, v20, v17);
    if ( v12 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v24);
  sub_180008184(&v21);
  return (unsigned int)v12;
}
