/*
 * XREFs of sub_180208760 @ 0x180208760
 * Callers:
 *     sub_180208894 @ 0x180208894 (sub_180208894.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1805909F4 @ 0x1805909F4 (sub_1805909F4.c)
 *     sub_180590DD8 @ 0x180590DD8 (sub_180590DD8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180208760(__int64 *a1, _DWORD *a2, _QWORD *a3, __int64 *a4, __int64 *a5)
{
  void *v9; // rax
  int v10; // edi
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  v15[1] = -2LL;
  *a1 = 0LL;
  v15[0] = 0LL;
  v16 = 0LL;
  v9 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = v9;
  v15[2] = (__int64)v9;
  if ( v9 )
  {
    v15[3] = (__int64)v9;
    v11 = sub_1805909F4(v9);
    sub_1801E1330(v15, v11);
    v16 = 0LL;
    v12 = *a4;
    v13 = v15[0];
    v10 = sub_180590DD8(v15[0], *a2, *a3, v12, *a5);
    if ( v10 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v16);
  sub_180008184(v15);
  return (unsigned int)v10;
}
